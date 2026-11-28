/*
 * XREFs of Seek @ 0x18034FF28
 * Callers:
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180351028 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180351158 (ZippEocdLoadFileTail.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180351C94 (ZippCdeExtractRaw.c)
 *     ZippCdeReadCfh @ 0x180351FE8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180352378 (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
