/*
 * XREFs of ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_GetAndRemoveEventHandleByID@CMountPoint@@CAPEAU_EventHandle@@PEBG@Z
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMountPoint::_VolumeRemoved(const unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  LPCWSTR *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  _RTL_RUN_ONCE *v8; // rax
  HANDLE *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  HANDLE v13; // rcx
  __int64 v14; // rax
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-238h] BYREF
  WCHAR psz2[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_VolumeRemoved_Start, a3, 1u, &v16);
  }
  v5 = CMtPtLocal::_GetAndRemoveVolumeByID(a1);
  if ( v5 )
  {
    CMountPoint::_SlashToPound(a1, psz2);
    v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
    CCritSecDelayInitBase::Enter(v8 + 21);
    v9 = (HANDLE *)CMountPoint::_GetAndRemoveEventHandleByID(psz2);
    v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 168));
    if ( v9 )
    {
      v13 = v9[65];
      if ( v13 )
      {
        ResetEvent(v13);
        CloseHandle(v9[65]);
      }
      operator delete(v9, (const struct std::nothrow_t *)0x210);
    }
    v14 = Global_WindowsStorage_Untyped_MountPoint(v12);
    (*(void (__fastcall **)(__int64, LPCWSTR))(*(_QWORD *)(v14 + 1376) + 32LL))(v14 + 1376, v5[1] + 10);
    CVolume::Release((CVolume *)v5);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v4, &Shell32_MountPoint_VolumeRemoved_Stop, v6, 1u, &v16);
  }
  return 0LL;
}
