/*
 * XREFs of ??$MakeAndInitialize@VTouchKeyboardExperienceManager2@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager2@@@Z
 * Callers:
 *     ?CreateInstance@TouchKeyboardExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0TouchKeyboardExperienceManager2@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchKeyboardExperienceManager2,TouchKeyboardExperienceManager2,>(
        volatile signed __int64 **a1)
{
  void *v2; // rax
  int v3; // edi
  volatile signed __int64 *v4; // rbx
  volatile int *v5; // rdx
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  volatile signed __int64 *v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(472LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  v9 = (volatile signed __int64 *)v2;
  if ( v2 )
  {
    v11 = v2;
    v4 = (volatile signed __int64 *)TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2((TouchKeyboardExperienceManager2 *)v2);
    v9 = v4;
    v10 = 0LL;
    v3 = TouchKeyboardExperienceManager2::RuntimeClassInitialize((TouchKeyboardExperienceManager2 *)v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
      {
        v6 = *((_QWORD *)v4 + 24);
        while ( v6 >= 0 )
        {
          if ( (_DWORD)v6 != 0x7FFFFFFF )
          {
            v7 = v6;
            v6 = _InterlockedCompareExchange64(v4 + 24, v6 + 1, v6);
            if ( v7 != v6 )
            {
              continue;
            }
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), v5);
      }
LABEL_12:
      *a1 = v4;
      Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v9);
      v3 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v9);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v10);
  return (unsigned int)v3;
}
