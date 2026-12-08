/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestPowerSettingNotification(
        HANDLE *this,
        LPCGUID PowerSettingGuid,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  int v9; // r15d
  __int64 (__fastcall *v10)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v11; // eax
  unsigned int v12; // edi
  HPOWERNOTIFY v13; // rax
  void *v14; // r8
  HANDLE *v15; // rbx
  HANDLE v16; // rdx
  HANDLE v17; // rdx
  __m256i *v18; // rdx
  __m256i v20; // [rsp+40h] [rbp-38h] OVERLAPPED

  v8 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(this + 7) & -(__int64)(this != (HANDLE *)104));
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  v10 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))*((_QWORD *)*this + 3);
  if ( v10 == CImmersiveWindowMessageService::Register )
  {
    v11 = CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)this, 0x218u, a3, a4);
  }
  else
  {
    v11 = v10((CImmersiveWindowMessageService *)this, 536u, a3, a4);
  }
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = RegisterPowerSettingNotification(this[18], PowerSettingGuid, 0);
    if ( v13 )
    {
      v15 = this + 27;
      v20.m256i_i32[0] = *a4;
      *(GUID *)((char *)v20.m256i_i64 + 4) = *PowerSettingGuid;
      v20.m256i_i64[3] = (__int64)v13;
      v16 = v15[1];
      if ( v16 != v15[3]
        || (int)CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
                  (__int64)v15,
                  (unsigned __int64)v16 + 1,
                  v14) >= 0 )
      {
        v17 = v15[1];
        v15[1] = (char *)v17 + 1;
        v18 = (__m256i *)((char *)*v15 + 32 * (_QWORD)v17);
        if ( v18 )
        {
          *v18 = v20;
        }
      }
    }
  }
  if ( v9 >= 0 )
  {
    LeaveCriticalSection(v8);
  }
  return v12;
}
