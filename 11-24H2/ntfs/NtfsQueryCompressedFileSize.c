/*
 * XREFs of NtfsQueryCompressedFileSize @ 0x1401ADF00
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140145268 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148790 (NtfsUpdateIndexScbFromAttribute.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     TxfCheckForDefaultReader @ 0x1401708C0 (TxfCheckForDefaultReader.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryCompressedFileSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v10; // rsi
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rdx
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // rcx
  __int16 v15; // ax
  char v16; // cl
  char v17; // cl
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v23; // [rsp+50h] [rbp-A8h]
  bool v24; // [rsp+51h] [rbp-A7h]
  volatile signed __int32 *v25; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-98h]
  __int64 v27[12]; // [rsp+70h] [rbp-88h] BYREF

  v23 = 0;
  v24 = 0;
  v10 = a4;
  v26 = a4;
  v25 = 0LL;
  if ( *a6 < 0x10u )
  {
    *a6 = 0;
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 989769LL);
  }
  *(_OWORD *)a5 = 0LL;
  *a6 -= 16;
  v11 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v23 = 1;
    if ( a3 )
    {
      v19 = *(_QWORD *)(a3 + 80);
      if ( v19 && *(_DWORD *)(v19 + 36) )
        v25 = *(volatile signed __int32 **)(v19 + 8);
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v25);
      v24 = v25 != 0LL;
    }
    if ( v25 )
    {
      if ( *((_QWORD *)v25 + 14) )
        v10 = *((_QWORD *)v25 + 14);
      v26 = v10;
    }
  }
  v12 = v25;
  if ( v25 )
  {
    if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
    {
      *(LARGE_INTEGER *)a5 = NtfsLarge0;
    }
    else
    {
      v20 = **((_QWORD **)v25 + 33);
      *(_QWORD *)a5 = v20;
      v21 = *(_QWORD *)(*((_QWORD *)v12 + 33) + 8LL);
      if ( v20 > v21 )
        *(_QWORD *)a5 = v21;
    }
  }
  else
  {
    if ( (unsigned __int16)(*(_WORD *)a4 - 1795) <= 1u )
    {
      *(LARGE_INTEGER *)a5 = NtfsLarge0;
      v13 = NtfsLarge0;
    }
    else
    {
      v13 = *(LARGE_INTEGER *)(a4 + 472);
      *(LARGE_INTEGER *)a5 = v13;
    }
    v14 = *(LARGE_INTEGER *)(a4 + 32);
    if ( v13.QuadPart > v14.QuadPart )
      *(LARGE_INTEGER *)a5 = v14;
  }
  *(_WORD *)(a5 + 8) = 0;
  if ( *(_DWORD *)(a4 + 256) == 160 )
  {
    if ( !*(_DWORD *)(a4 + 736) )
    {
      memset(v27, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 184),
              (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
              144,
              (PCUNICODE_STRING)(a4 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v27) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a4 + 184) + 8LL,
          989914,
          0,
          (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          *(_DWORD *)(a4 + 256),
          *(_WORD *)(a4 + 264) >> 1,
          *(void **)(a4 + 272));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x7D000F1ADALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF1ADAu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 989914LL);
      }
      NtfsUpdateIndexScbFromAttribute(a1, a4, v27[0], 0);
      NtfsCleanupAttributeContext(v18, v27);
    }
    v10 = v26;
  }
  v15 = (unsigned __int8)*(_WORD *)(v10 + 460);
  *(_WORD *)(a5 + 8) = v15;
  if ( v15 )
  {
    *(_WORD *)(a5 + 8) = v15 + 1;
    v16 = *(_BYTE *)(*(_QWORD *)(v10 + 192) + 488LL);
    *(_BYTE *)(a5 + 12) = v16;
    if ( *(_DWORD *)(v10 + 256) == 160 )
      v17 = v16 + 4;
    else
      v17 = *(_BYTE *)(v10 + 462) + v16;
    *(_BYTE *)(a5 + 10) = v17;
    *(_BYTE *)(a5 + 11) = 12;
  }
  if ( v24 )
  {
    TxfDereferenceTxfVscb(v25, 0, a3, v23);
    v23 = 0;
  }
  if ( v23 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
  return 0LL;
}
