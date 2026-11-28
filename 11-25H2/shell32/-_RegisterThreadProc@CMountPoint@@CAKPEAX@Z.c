/*
 * XREFs of ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x1805C9360
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_RegisterThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT Instance; // edi
  __int64 v6; // r8
  IUnknown *v7; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  DWORD CurrentProcessId; // eax
  __int64 v10; // rcx
  int v11; // ebx
  int v13; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *pProxy[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      a1,
      &ShellTask_MountPoint_RegisterThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pProxy);
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy[0], 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, 0LL, 0);
      if ( Instance >= 0 )
      {
        v13 = 0;
        v7 = pProxy[0];
        QueryInterface = pProxy[0]->lpVtbl[2].QueryInterface;
        CurrentProcessId = GetCurrentProcessId();
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, void (__fastcall *)(LPVOID), int *))QueryInterface)(
                     v7,
                     CurrentProcessId,
                     a1,
                     CMountPoint::_EventAPCProc,
                     &v13);
        if ( Instance >= 0 )
        {
          v11 = v13;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 256) = v11;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)pProxy);
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v4,
      &ShellTask_MountPoint_RegisterThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pProxy);
  return (unsigned int)Instance;
}
