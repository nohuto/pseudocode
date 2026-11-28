/*
 * XREFs of Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___ @ 0x1800353F4
 * Callers:
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1800352FC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180036540 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z @ 0x18013F2EC (-GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z.c)
 */

__int64 __fastcall Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(
        void *a1,
        __int64 a2,
        struct _FILE_STREAM_INFO **a3)
{
  int StreamInfo; // edi
  unsigned int *v5; // r9
  __int64 v6; // r10
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  hMem = 0LL;
  StreamInfo = Windows::FileHelpers::GetStreamInfo(a1, &hMem, a3);
  if ( StreamInfo >= 0 )
  {
    v5 = (unsigned int *)hMem;
    if ( hMem )
    {
      do
      {
        if ( **(int **)(a2 + 16) >= 0 )
        {
          v6 = *((_QWORD *)v5 + 2);
          if ( v6 >= **(unsigned int **)(a2 + 8) )
          {
            v7 = -1LL;
            v8 = **(_QWORD **)a2;
            if ( v6 + v8 >= v8 )
              v7 = v6 + v8;
            **(_QWORD **)a2 = v7;
            **(_DWORD **)(a2 + 16) = v6 + v8 < v8 ? 0x80070216 : 0;
          }
        }
        if ( !*v5 )
          break;
        v5 = (unsigned int *)((char *)v5 + *v5);
      }
      while ( v5 );
    }
    LocalFree(hMem);
  }
  return (unsigned int)StreamInfo;
}
