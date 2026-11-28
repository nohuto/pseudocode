/*
 * XREFs of ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180065EC0
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180067550 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     swscanf_s @ 0x18000DBFC (swscanf_s.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::LoadTheme(RTL_SRWLOCK *this, struct ITheme *a2)
{
  int v4; // r14d
  RTL_SRWLOCK *v5; // r15
  int Ptr; // ebx
  int *v7; // rsi
  unsigned __int64 i; // rbx
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // al
  unsigned __int8 v11; // r8
  int v12; // ecx
  wchar_t *Buffer; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v15; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v16[2]; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v17; // [rsp+90h] [rbp+40h] BYREF
  int v18; // [rsp+A0h] [rbp+50h] BYREF
  int v19; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  v5 = this + 44;
  wil::AcquireSRWLockExclusive(v16, this + 44);
  Ptr = (int)this[43].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v16);
  if ( Ptr != 2 )
  {
    v7 = (int *)&this[35];
    for ( i = 0LL; i < 16; i += 2LL )
    {
      Buffer = 0LL;
      v4 = (*(__int64 (__fastcall **)(struct ITheme *, wchar_t *, wchar_t **))(*(_QWORD *)a2 + 496LL))(
             a2,
             (&off_1802C0240)[i],
             &Buffer);
      if ( v4 >= 0 )
      {
        wil::AcquireSRWLockExclusive(&v15, v5);
        LODWORD(v17) = 0;
        v18 = 0;
        v19 = 0;
        if ( swscanf_s(Buffer, L"%d %d %d", &v17, &v18, &v19) == 3 )
        {
          v9 = (unsigned __int8)v17;
          v10 = v18;
          v11 = v19;
        }
        else
        {
          v9 = 0;
          v10 = 0;
          v11 = 0;
        }
        v12 = v9 | (v11 << 16) | (v10 << 8);
        v7[1] = v12;
        *v7 = v12;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)(&off_1802C0240)[i]);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      }
      v7 += 2;
    }
    wil::AcquireSRWLockExclusive(&v17, v5);
    LODWORD(this[43].Ptr) = 2;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v16);
  return (unsigned int)v4;
}
