/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801F3EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F3F78 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        HWND a2)
{
  _DWORD *v2; // rdi
  char *v5; // rsi
  ULONGLONG TickCount64; // r8
  _DWORD *v7; // rdx
  int v8; // eax
  int v9; // eax
  bool v10; // zf
  __int64 v11; // rax

  v2 = (_DWORD *)((char *)this + 216);
  v5 = (char *)this + 216;
  if ( !*((_DWORD *)this + 54) )
  {
    if ( !SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this) )
      return 0LL;
    v5 = (char *)this + 216;
  }
  TickCount64 = GetTickCount64();
  v7 = v2;
  v8 = *v2;
  if ( *v2 && TickCount64 - *((_QWORD *)this + 28) > *((_QWORD *)this + 31) )
  {
    v8 = 0;
    v7 = v5;
  }
  v9 = v8 + 1;
  *((_QWORD *)this + 28) = TickCount64;
  *v2 = v9;
  if ( v9 == *((_DWORD *)this + 60) )
  {
    v10 = *((_QWORD *)this + 29) == 0LL;
    *v7 = 0;
    *((_QWORD *)this + 28) = 0LL;
    if ( v10 )
    {
      v11 = *(_QWORD *)this;
      *((_QWORD *)this + 29) = a2;
      (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v11 + 192))(
        this,
        this);
    }
  }
  return 0LL;
}
