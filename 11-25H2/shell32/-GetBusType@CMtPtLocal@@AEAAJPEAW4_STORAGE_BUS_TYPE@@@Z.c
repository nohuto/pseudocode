/*
 * XREFs of ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805C2CA4
 * Callers:
 *     ?IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ @ 0x1801A5E60 (-IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsSDCard@CMtPtLocal@@UEAAHXZ @ 0x1805C3AF0 (-IsSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsUsbDrive@CMtPtLocal@@UEAAHXZ @ 0x1805C3B30 (-IsUsbDrive@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1800B6B4C (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B62E4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805C2B40 (-GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::GetBusType(CMtPtLocal *this, enum _STORAGE_BUS_TYPE *a2)
{
  CMtPtLocal *v4; // rcx
  __int64 v5; // r8
  HANDLE HandleWithAccessAndShareMode; // rax
  const char *v7; // r9
  unsigned int LastError; // ebx
  int BusType; // eax
  int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a2 = BusTypeUnknown;
  if ( *((_QWORD *)this + 72) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) && !*(_DWORD *)(v5 + 84) )
    {
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(v4, 0, 3u);
      v13 = HandleWithAccessAndShareMode;
      if ( (((unsigned __int64)HandleWithAccessAndShareMode + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x873,
                      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
                      v7);
LABEL_8:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
        return LastError;
      }
      BusType = GetBusType(HandleWithAccessAndShareMode, (enum _STORAGE_BUS_TYPE *)(*((_QWORD *)this + 72) + 84LL));
      v10 = BusType;
      if ( BusType < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x874,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
          (const char *)(unsigned int)BusType);
        LastError = v10;
        goto LABEL_8;
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
    }
    *a2 = *(enum _STORAGE_BUS_TYPE *)(*((_QWORD *)this + 72) + 84LL);
  }
  return 0LL;
}
