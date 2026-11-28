/*
 * XREFs of EfsDecryptFek @ 0x14014C980
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C680 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     Feature_709593401__private_IsEnabledDeviceUsageNoInline @ 0x14003F5B0 (Feature_709593401__private_IsEnabledDeviceUsageNoInline.c)
 *     EfspClipSpFree @ 0x14012E154 (EfspClipSpFree.c)
 *     EfsWaitForServiceReady @ 0x14014B820 (EfsWaitForServiceReady.c)
 *     FreeKRpcMemory @ 0x14014BF18 (FreeKRpcMemory.c)
 *     EfsGetEfsStreamInfo @ 0x14014E490 (EfsGetEfsStreamInfo.c)
 *     EfspClipSpDecryptFek @ 0x140273D74 (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x140279D94 (EfsDecryptFekClient.c)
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
  void **v11; // rsi
  int v13; // r15d
  NTSTATUS EfsStreamInfo; // edi
  NTSTATUS v16; // eax
  unsigned int *v17; // rdx
  void *v18; // rcx
  int v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]
  unsigned int v22; // [rsp+B8h] [rbp+48h] BYREF

  v20 = 0;
  v22 = 0;
  v11 = a10;
  v13 = (int)a2;
  v21 = 0LL;
  if ( a4 == 3 )
  {
    EfsStreamInfo = EfsGetEfsStreamInfo(a2, a3, 16);
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfspClipSpDecryptFek(DWORD2(v21), v21, a5, a6, a7, (__int64)&v22, (__int64)a1, (__int64)&v20, (__int64)v11);
LABEL_6:
      EfsStreamInfo = v16;
    }
  }
  else
  {
    EfsStreamInfo = EfsWaitForServiceReady();
    if ( EfsStreamInfo >= 0 )
    {
      v16 = EfsDecryptFekClient(a3, v13, a8, a9, (__int64)&v22, (__int64)a1, (__int64)&v20, (__int64)v11);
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
            EfspClipSpFree((__int64)v18);
          else
            FreeKRpcMemory(v18);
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
