/*
 * XREFs of ?ParseCommandLine@CAudioDGModule@@QEAA_NPEBGPEAJ@Z
 * Callers:
 *     ?WinMain@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAHH@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ValidateInheritedHandle@CAudioDGModule@@QEAA_NPEAX@Z
 */

bool __fastcall CAudioDGModule::ParseCommandLine(wil::details **this, const unsigned __int16 *a2, int *a3)
{
  const unsigned __int16 *v4; // rax
  bool result; // al
  const unsigned __int16 *v6; // rcx
  __int64 v7; // rsi
  wil::details *v8; // rax
  wil::details *v9; // rax
  CAudioDGModule *v10; // rcx
  CAudioDGModule *v11; // rcx
  bool v12; // zf

  v4 = a2;
  if ( !*a2 )
  {
    return 0;
  }
  do
  {
    v6 = v4++;
  }
  while ( *v4 );
  if ( v4 <= a2 )
  {
    return 0;
  }
  while ( v6 != a2 && *v6 == 32 )
  {
    --v6;
  }
  if ( v6 <= a2 )
  {
    return 0;
  }
  do
  {
    if ( *v6 == 32 )
    {
      break;
    }
    --v6;
  }
  while ( v6 != a2 );
  if ( v6 <= a2 )
  {
    return 0;
  }
  v7 = (__int64)(v6 + 1);
  do
  {
    if ( *v6 != 32 )
    {
      break;
    }
    *v6-- = 0;
  }
  while ( v6 != a2 );
  if ( v6 <= a2 )
  {
    return 0;
  }
  do
  {
    if ( *v6 == 32 )
    {
      break;
    }
    --v6;
  }
  while ( v6 != a2 );
  if ( v6 <= a2 )
  {
    return 0;
  }
  v8 = (wil::details *)_o__wcstoui64((__int64)(v6 + 1), 0LL, 16LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    this + 19,
    v8);
  v9 = (wil::details *)_o__wcstoui64(v7, 0LL, 16LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    this + 15,
    v9);
  if ( !CAudioDGModule::ValidateInheritedHandle(v10, this[19]) )
  {
    return 0;
  }
  v12 = !CAudioDGModule::ValidateInheritedHandle(v11, this[15]);
  result = 1;
  if ( v12 )
  {
    return 0;
  }
  return result;
}
