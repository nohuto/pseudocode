/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  _DWORD *v4; // rdi
  char *v7; // rsi
  ULONGLONG TickCount64; // r8
  _DWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  bool v12; // zf
  __int64 v13; // rax

  v4 = (_DWORD *)((char *)this + 216);
  v7 = (char *)this + 216;
  if ( !*((_DWORD *)this + 54) )
  {
    if ( !SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this, a2, a3, a4) )
    {
      return 0LL;
    }
    v7 = (char *)this + 216;
  }
  TickCount64 = GetTickCount64();
  v9 = v4;
  v10 = *v4;
  if ( *v4 && TickCount64 - *((_QWORD *)this + 28) > *((_QWORD *)this + 31) )
  {
    v10 = 0;
    v9 = v7;
  }
  v11 = v10 + 1;
  *((_QWORD *)this + 28) = TickCount64;
  *v4 = v11;
  if ( v11 == *((_DWORD *)this + 60) )
  {
    v12 = *((_QWORD *)this + 29) == 0LL;
    *v9 = 0;
    *((_QWORD *)this + 28) = 0LL;
    if ( v12 )
    {
      v13 = *(_QWORD *)this;
      *((_QWORD *)this + 29) = a2;
      (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v13 + 192))(
        this,
        this);
    }
  }
  return 0LL;
}
