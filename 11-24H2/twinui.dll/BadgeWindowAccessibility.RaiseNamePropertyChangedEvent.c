/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(IRawElementProviderSimple *pProvider)
{
  const unsigned __int16 **v1; // rbx
  const unsigned __int16 **v2; // rdi
  const unsigned __int16 *v4; // rcx
  int inited; // eax
  unsigned int v6; // r14d
  bool v8; // zf
  int v9; // ebx
  __int64 v10; // rdx
  struct tagVARIANT v11; // [rsp+28h] [rbp-19h] BYREF
  struct tagVARIANT v12; // [rsp+40h] [rbp-1h] BYREF
  VARIANT newValue; // [rsp+58h] [rbp+17h] BYREF
  VARIANT oldValue; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = (const unsigned __int16 **)&pProvider[7];
  v2 = (const unsigned __int16 **)&pProvider[10];
  memset(&v12, 0, sizeof(v12));
  if ( LOBYTE(pProvider[6].lpVtbl) )
  {
    v4 = *v2;
  }
  else
  {
    v4 = *v1;
  }
  inited = InitVariantFromString(v4, &v12);
  v6 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      206LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
  v8 = LOBYTE(pProvider[6].lpVtbl) == 0;
  *(_OWORD *)&v11.vt = 0LL;
  if ( v8 )
  {
    v1 = v2;
  }
  v11.pRecInfo = 0LL;
  v9 = InitVariantFromString(*v1, &v11);
  if ( v9 < 0 )
  {
    v10 = 209LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  newValue = v11;
  oldValue = v12;
  v9 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30005, &oldValue, &newValue);
  if ( v9 < 0 )
  {
    v10 = 210LL;
    goto LABEL_10;
  }
  return 0LL;
}
