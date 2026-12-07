/*
 * XREFs of EfsDecryptFek
 * Callers:
 *     EfspPostCreateImpersonateAndGetData
 * Callees:
 *     EfsDecryptFekClient
 *     EfsGetEfsStreamInfo
 *     EfspClipSpDecryptFek
 *     EfspClipSpFree
 *     EfsWaitForServiceReady
 *     Feature_709593401__private_IsEnabledDeviceUsageNoInline
 *     FreeKRpcMemory
 */

__int64 __fastcall EfsDecryptFek(
        void **a1,
        _DWORD *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void **a10)
{
  void **v11; // rsi
  int EfsStreamInfo; // edi
  int v16; // eax
  unsigned int *v17; // rdx
  void *v18; // rcx
  int v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+B8h] [rbp+48h] BYREF

  v20 = 0;
  v22 = 0;
  v11 = a10;
  v21 = 0LL;
  if ( a4 == 3 )
  {
    EfsStreamInfo = EfsGetEfsStreamInfo(a2, a3, 8, (int *)&v21, 16);
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfspClipSpDecryptFek(DWORD2(v21), v21, a5, a6, a7, (__int64)&v22, (__int64)a1, &v20, v11);
LABEL_6:
      EfsStreamInfo = v16;
    }
  }
  else
  {
    EfsStreamInfo = EfsWaitForServiceReady();
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfsDecryptFekClient(a3, (__int64)a2, a8, a9, (__int64)&v22, (__int64)a1, (__int64)&v20, (__int64)v11);
      goto LABEL_6;
    }
  }
  if ( (unsigned int)Feature_709593401__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( EfsStreamInfo >= 0 )
    {
      v17 = (unsigned int *)*a1;
      if ( *a1 )
      {
        if ( v22 - 56 > 0x408 || *v17 > (unsigned __int64)v22 - 56 )
        {
          memset(v17, 0, v22);
          v18 = *a1;
          if ( a4 == 3 )
          {
            EfspClipSpFree((__int64)v18);
          }
          else
          {
            FreeKRpcMemory(v18);
          }
          *a1 = 0LL;
          if ( *v11 )
          {
            FreeKRpcMemory(*v11);
            *v11 = 0LL;
          }
          return (unsigned int)-1073741306;
        }
      }
    }
  }
  return (unsigned int)EfsStreamInfo;
}
