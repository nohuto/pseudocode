/*
 * XREFs of ?DeleteUnusedDevices@CDeviceManager@@AEAAXXZ
 * Callers:
 *     ?ProcessDeviceLost@CDeviceManager@@IEAAXXZ
 * Callees:
 *     ?erase@?$vector@VDeviceInfo@CDeviceManager@@V?$allocator@VDeviceInfo@CDeviceManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VDeviceInfo@CDeviceManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VDeviceInfo@CDeviceManager@@@std@@@std@@@2@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?ResetTokenThread@CComposition@@QEAAJXZ
 */

void __fastcall CDeviceManager::DeleteUnusedDevices(CDeviceManager *this)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  char v3; // dl
  __int64 *v4; // rax
  struct CComposition *CurrentFrameId; // rax
  CDeviceManager *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  EnterCriticalSection(&CriticalSection);
  v2 = qword_18044DFC8;
  v3 = 0;
  while ( v2 != (_QWORD)xmmword_18044DFD0 )
  {
    v1 = *(_QWORD *)v2;
    if ( !*(_DWORD *)(*(_QWORD *)v2 + 1112LL)
      && (*(_DWORD *)(v1 + 8) != 1
       || *(_DWORD *)(*(_QWORD *)(v1 + 184) + 16LL)
       || *(_DWORD *)(v1 + 1192)
       || (CurrentFrameId = GetCurrentFrameId(), (unsigned __int64)CurrentFrameId < *(_QWORD *)(v1 + 1744))) )
    {
      v2 += 16LL;
    }
    else
    {
      v4 = std::vector<CDeviceManager::DeviceInfo>::erase((__int64)&qword_18044DFC8, &v6, v2);
      v3 = 1;
      v2 = *v4;
    }
  }
  if ( v3 )
  {
    CComposition::ResetTokenThread((CComposition *)v1);
  }
  LeaveCriticalSection(&CriticalSection);
}
