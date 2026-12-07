/*
 * XREFs of ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CContactMessageActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  int v5; // ebx
  BOOL IsStringEmpty; // eax
  unsigned int v7; // ecx
  const WCHAR *v9; // [rsp+38h] [rbp+10h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  if ( !a4
    || (v5 = AgileGitPtr::Initialize(
               (AgileGitPtr *)(this + 26),
               (enum AgileReferenceOptions)a2,
               &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               a4),
        v5 >= 0) )
  {
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 27, &v9);
    if ( v5 >= 0 )
    {
      if ( WindowsIsStringEmpty(this[27]) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 28, &v10);
        if ( v5 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(this[28]);
          v7 = v5;
          if ( IsStringEmpty )
          {
            return (unsigned int)-2147024809;
          }
          return v7;
        }
      }
    }
  }
  return (unsigned int)v5;
}
