/*
 * XREFs of LdrpEtwLogLoaderSnaps
 * Callers:
 *     LdrpLogInternal
 * Callees:
 *     __security_check_cookie
 *     LdrpGenerateSnapsUnicodeStrings
 *     LdrpLogEtwEvent
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpEtwLogLoaderSnaps(__int64 a1, int a2, char *Format, va_list ArgList)
{
  struct _PEB *v8; // rax
  _BYTE *v9; // rcx
  char *v10; // rcx
  int v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v13; // [rsp+48h] [rbp-B8h]
  int v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v15; // [rsp+58h] [rbp-A8h]
  _BYTE v16[256]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[512]; // [rsp+160h] [rbp+60h] BYREF

  v14[1] = 0;
  v12[1] = 0;
  LODWORD(v8) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v8 )
  {
    v8 = NtCurrentPeb();
    v9 = (char *)v8->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v9 )
  {
    v8 = NtCurrentPeb();
    if ( (v8->TracingFlags & 4) != 0 )
    {
      LODWORD(v8) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v8 )
      {
        v8 = NtCurrentPeb();
        v10 = (char *)v8->SharedData + 555;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( *v10 < 0 )
      {
        memset_thunk_772440563353939046(v16, 0, 0x100uLL);
        memset_thunk_772440563353939046(v17, 0, 0x200uLL);
        v15 = v16;
        v13 = v17;
        v14[0] = 0x1000000;
        v12[0] = 0x2000000;
        LODWORD(v8) = LdrpGenerateSnapsUnicodeStrings(1, (__int64)v14, (__int64)v12, a1, a2, Format, ArgList);
        if ( !(_DWORD)v8 )
        {
          LODWORD(v8) = LdrpLogEtwEvent(5335, 0, 0, 0, (__int64)v14, (__int64)v12);
        }
      }
    }
  }
  return (int)v8;
}
