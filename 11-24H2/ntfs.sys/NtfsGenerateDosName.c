/*
 * XREFs of NtfsGenerateDosName
 * Callers:
 *     NtfsAddDosOnlyName
 *     TxfResolveShortNameConflict
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsFindIndexEntry
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCheckNamePair
 */

void __fastcall NtfsGenerateDosName(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rsi
  char v13; // di
  __int64 v14; // rdx
  PWCH Buffer; // r9
  NTSTATUS v16; // eax
  unsigned int v17; // esi
  USHORT Length; // dx
  int v19; // eax
  unsigned int v20; // eax
  UNICODE_STRING Name8dot3; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-90h] BYREF
  __int64 v23; // [rsp+60h] [rbp-88h]
  __int64 v24; // [rsp+68h] [rbp-80h]
  __int64 v25; // [rsp+70h] [rbp-78h]
  __int64 v26; // [rsp+78h] [rbp-70h] BYREF
  GENERATE_NAME_CONTEXT Context; // [rsp+80h] [rbp-68h] BYREF

  v25 = a7;
  v12 = a8;
  v23 = a8;
  Name8dot3 = 0LL;
  v13 = 1;
  Bcb = 0LL;
  memset(&Context, 0, sizeof(Context));
  v14 = a7;
  if ( !a7 )
  {
    v14 = a6;
  }
  v24 = v14;
  if ( !v14 || !*(_WORD *)v14 )
  {
    v13 = 0;
  }
  Buffer = (PWCH)(a5 + 66);
  Name8dot3.Buffer = (PWCH)(a5 + 66);
  Name8dot3.MaximumLength = 24;
  *(_QWORD *)a5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  *(_BYTE *)(a5 + 65) = 2;
  *(_OWORD *)(a5 + 8) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a5 + 24) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(a5 + 40) = *(_OWORD *)(a3 + 160);
  *(_QWORD *)(a5 + 56) = *(_QWORD *)(a3 + 176);
  while ( 1 )
  {
    if ( v13 )
    {
      Name8dot3.Length = *(_WORD *)v14;
      memmove(Buffer, *(const void **)(v14 + 8), Name8dot3.Length);
      Name8dot3.MaximumLength = *(_WORD *)(v24 + 2);
      Length = Name8dot3.Length;
    }
    else
    {
      v16 = RtlGenerate8dot3Name(a4, *(_BYTE *)(*(_QWORD *)(a3 + 96) + 6620LL) & 1, &Context, &Name8dot3);
      v17 = v16;
      if ( v16 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v16 < 0xFFFFFFED
          && v16 != STATUS_MORE_PROCESSING_REQUIRED
          && v16 != STATUS_END_OF_FILE
          && (unsigned int)(v16 + 2147483643) > 1
          && v16 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(a1, v16, 0x364C2u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v17, 0LL, 0LL, 222402LL);
      }
      Length = Name8dot3.Length;
      v12 = v23;
      if ( Name8dot3.Buffer[((unsigned __int64)Name8dot3.Length >> 1) - 1] == 46 && Name8dot3.Length > 2u )
      {
        Length = Name8dot3.Length - 2;
        Name8dot3.Length -= 2;
      }
    }
    *(_BYTE *)(a5 + 64) = Length >> 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, a2, a5, 1, 0LL, &Bcb, &v26, 0LL) )
    {
      break;
    }
LABEL_15:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v13 )
    {
      Buffer = (PWCH)(a5 + 66);
      Name8dot3.Buffer = (PWCH)(a5 + 66);
      Name8dot3.MaximumLength = 24;
      v13 = 0;
    }
    else
    {
      Buffer = Name8dot3.Buffer;
    }
    v14 = v24;
  }
  if ( !v25 )
  {
    v19 = TxfCheckNamePair((__int64)a1, a2, (__int64)a4, (__int64)&Name8dot3, 0);
    if ( v19 < 0 )
    {
      if ( v19 == -33 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0x364FFu);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0190001, 0LL, 0LL, 222463LL);
      }
      goto LABEL_15;
    }
  }
  if ( v12 )
  {
    v20 = Name8dot3.Length;
    *(_WORD *)v12 = Name8dot3.Length;
    memmove(*(void **)(v12 + 8), Name8dot3.Buffer, v20);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
