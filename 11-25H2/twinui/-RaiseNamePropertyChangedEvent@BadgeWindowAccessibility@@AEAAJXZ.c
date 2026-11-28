/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x1801E3820
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ @ 0x1801E3470 (-BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ @ 0x1801E34F0 (-BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x1801E39E0 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ @ 0x1801E3A90 (-ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801E3764 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(IRawElementProviderSimple *pProvider)
{
  const OLECHAR **v1; // rbx
  const OLECHAR **v2; // rdi
  const OLECHAR *v4; // rcx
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

  v1 = (const OLECHAR **)&pProvider[7];
  v2 = (const OLECHAR **)&pProvider[10];
  memset(&v12, 0, sizeof(v12));
  if ( LOBYTE(pProvider[6].lpVtbl) )
    v4 = *v2;
  else
    v4 = *v1;
  inited = InitVariantFromString(v4, &v12);
  v6 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
    return v6;
  }
  v8 = LOBYTE(pProvider[6].lpVtbl) == 0;
  *(_OWORD *)&v11.vt = 0LL;
  if ( v8 )
    v1 = v2;
  v11.pRecInfo = 0LL;
  v9 = InitVariantFromString(*v1, &v11);
  if ( v9 < 0 )
  {
    v10 = 209LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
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
