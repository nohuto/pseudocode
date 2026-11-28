/*
 * XREFs of ?GetFormattedEnterpriseId@EnterpriseChromeManager@@UEAAJPEBGPEAPEAG@Z @ 0x1801DC0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z @ 0x1801E2180 (-GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall EnterpriseChromeManager::GetFormattedEnterpriseId(
        EnterpriseChromeManager *this,
        BadgeWindowUtils *a2,
        unsigned __int16 **a3)
{
  int FormattedEnterpriseId; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  FormattedEnterpriseId = BadgeWindowUtils::GetFormattedEnterpriseId(a2, (const unsigned __int16 *)a3, a3);
  v4 = FormattedEnterpriseId;
  if ( FormattedEnterpriseId >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD7,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (const char *)(unsigned int)FormattedEnterpriseId);
  return v4;
}
