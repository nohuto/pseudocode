/*
 * XREFs of EfsDecryptFek @ 0x14014C8B0
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C5B0 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspClipSpFree @ 0x14012E0D8 (EfspClipSpFree.c)
 *     FreeKRpcMemory @ 0x14014BE48 (FreeKRpcMemory.c)
 *     EfsGetEfsStreamInfo @ 0x14014E3B0 (EfsGetEfsStreamInfo.c)
 *     EfspClipSpDecryptFek @ 0x140273C94 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x140279CB4 (EfsDecryptFekClient.c)
 *     EfsWaitForServiceReady @ 0x14029A4EC (EfsWaitForServiceReady.c)
 */

__int64 __fastcall EfsDecryptFek(
        void **a1,
        void *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void **a10)
{
  int v12; // r14d
  int EfsStreamInfo; // edx
  void **v15; // rsi
  int v16; // eax
  unsigned int *v17; // rdi
  void *v18; // rcx
  int v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]
  unsigned int v22; // [rsp+A8h] [rbp+38h] BYREF

  v20 = 0;
  v22 = 0;
  v12 = (int)a2;
  v21 = 0LL;
  if ( a4 == 3 )
  {
    EfsStreamInfo = EfsGetEfsStreamInfo(a2, a3, 16);
    if ( EfsStreamInfo < 0 )
      return (unsigned int)EfsStreamInfo;
    v15 = a10;
    v16 = EfspClipSpDecryptFek(DWORD2(v21), v21, a5, a6, a7, (__int64)&v22, (__int64)a1, (__int64)&v20, (__int64)a10);
  }
  else
  {
    EfsStreamInfo = EfsWaitForServiceReady();
    if ( EfsStreamInfo < 0 )
      return (unsigned int)EfsStreamInfo;
    v15 = a10;
    v16 = EfsDecryptFekClient(a3, v12, a8, a9, (__int64)&v22, (__int64)a1, (__int64)&v20, (__int64)a10);
  }
  EfsStreamInfo = v16;
  if ( v16 >= 0 )
  {
    v17 = (unsigned int *)*a1;
    if ( *a1 )
    {
      if ( v22 - 56 > 0x408 || *v17 > (unsigned __int64)v22 - 56 )
      {
        memset(v17, 0, v22);
        v18 = *a1;
        if ( a4 == 3 )
          EfspClipSpFree((__int64)v18);
        else
          FreeKRpcMemory(v18);
        *a1 = 0LL;
        if ( *v15 )
        {
          FreeKRpcMemory(*v15);
          *v15 = 0LL;
        }
        return (unsigned int)-1073741306;
      }
    }
  }
  return (unsigned int)EfsStreamInfo;
}
