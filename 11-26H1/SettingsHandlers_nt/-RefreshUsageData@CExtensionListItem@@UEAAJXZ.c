/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x180231870
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180233714 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::RefreshUsageData(CExtensionListItem *this)
{
  CExtensionListItem *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  double v6; // [rsp+28h] [rbp-20h]
  double v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = (CExtensionListItem *)((char *)this - 8);
  if ( !*((_QWORD *)v2 + 6) )
    return 2147500037LL;
  v7 = 0.0;
  result = CExtensionListItem::_GetMFURank(v2, &v7);
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)this + 5);
    v6 = v7;
    v5 = 5;
    return (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)v4 + 48LL))(
             v4,
             &PKEY_AppContract_Relevance,
             &v5);
  }
  return result;
}
