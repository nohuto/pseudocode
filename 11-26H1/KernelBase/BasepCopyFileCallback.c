/*
 * XREFs of BasepCopyFileCallback @ 0x1800D5AF0
 * Callers:
 *     BasepCopySecurityInformation @ 0x1800D52FC (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800D611C (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyCompression @ 0x1800D67C8 (BasepCopyCompression.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 * Callees:
 *     BasepCopyFileCallbackNew @ 0x1800D5E44 (BasepCopyFileCallbackNew.c)
 *     BasepCopyFileCallbackOld @ 0x1800D6668 (BasepCopyFileCallbackOld.c)
 */

__int64 __fastcall BasepCopyFileCallback(int a1, __int64 a2)
{
  unsigned int v4; // ecx
  unsigned int i; // edx
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx

  v4 = 1;
  if ( a2 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x15 )
        return v4;
      if ( CallbackMapTable[5 * i] == a1 )
        break;
    }
    if ( *(_QWORD *)(a2 + 144) && CallbackMapTable[5 * i + 3] )
    {
      v8 = CallbackMapTable[5 * i + 4];
      v9 = *(unsigned int *)(a2 + 24);
      v10 = *(unsigned int *)(a2 + 20);
      *(_DWORD *)(a2 + 28) = v8;
      return (unsigned int)BasepCopyFileCallbackOld(v10, v9, a2);
    }
    if ( *(_QWORD *)(a2 + 152) && CallbackMapTable[5 * i + 1] )
    {
      *(_DWORD *)(a2 + 52) = CallbackMapTable[5 * i + 2];
      return (unsigned int)BasepCopyFileCallbackNew(a2);
    }
  }
  return v4;
}
