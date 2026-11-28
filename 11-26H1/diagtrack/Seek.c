/*
 * XREFs of Seek @ 0x180361E68
 * Callers:
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180362ED4 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180363004 (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180363C08 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180363F54 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x1803642DC (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Seek(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, __int64, _QWORD, __int64 *); // rax
  int v3; // eax
  int v4; // edx
  unsigned int v5; // r10d
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  if ( !a1 || (v2 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(a1 + 8)) == 0LL )
  {
    v4 = -2147024809;
    goto LABEL_7;
  }
  v3 = v2(*(_QWORD *)(a1 + 24), a2, 0LL, &v7);
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_7:
    LogErrorFxn(a1, v4);
    return v5;
  }
  return 0;
}
