/*
 * XREFs of Size @ 0x18034FF84
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1803502BC (ZipFileWriterWriteFile.c)
 *     ZippEocdLoadFileTail @ 0x180351158 (ZippEocdLoadFileTail.c)
 * Callees:
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Size(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v3)(_QWORD, __int64 *); // rax
  int v4; // eax
  int v5; // edx
  unsigned int v6; // r10d
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( !a1 || (v3 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(a1 + 16)) == 0LL || !a2 )
  {
    v5 = -2147024809;
    goto LABEL_10;
  }
  v4 = v3(*(_QWORD *)(a1 + 24), &v8);
  if ( v4 < 0 )
  {
    v5 = v4;
LABEL_10:
    LogErrorFxn(a1, v5);
    return v6;
  }
  v6 = 0;
  *a2 = v8;
  return v6;
}
