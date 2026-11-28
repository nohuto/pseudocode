/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800C2250
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180034F50 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C48 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x1800CE088 (-_EnsureCapacity@-$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __m256i *v17; // rdx
  __m256i v19; // [rsp+40h] [rbp-38h] OVERLAPPED

  v8 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(this + 7) & -(__int64)(this != (HANDLE *)104));
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  v10 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))*((_QWORD *)*this + 3);
  if ( v10 == CImmersiveWindowMessageService::Register )
    v11 = CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)this, 0x218u, a3, a4);
  else
    v11 = v10((CImmersiveWindowMessageService *)this, 536u, a3, a4);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = RegisterPowerSettingNotification(this[18], PowerSettingGuid, 0);
    if ( v13 )
    {
      v14 = this + 27;
      v19.m256i_i32[0] = *a4;
      *(GUID *)((char *)v19.m256i_i64 + 4) = *PowerSettingGuid;
      v19.m256i_i64[3] = (__int64)v13;
      v15 = v14[1];
      if ( v15 != v14[3]
        || (int)CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
                  v14,
                  v15 + 1) >= 0 )
      {
        v16 = v14[1];
        v14[1] = v16 + 1;
        v17 = (__m256i *)(*v14 + 32 * v16);
        if ( v17 )
          *v17 = v19;
      }
    }
  }
  if ( v9 >= 0 )
    LeaveCriticalSection(v8);
  return v12;
}
