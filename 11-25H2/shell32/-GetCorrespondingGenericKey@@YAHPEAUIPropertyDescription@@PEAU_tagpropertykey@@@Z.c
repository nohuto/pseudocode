/*
 * XREFs of ?GetCorrespondingGenericKey@@YAHPEAUIPropertyDescription@@PEAU_tagpropertykey@@@Z @ 0x1805533D0
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800F5138 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetCorrespondingGenericKey(struct IPropertyDescription *a1, struct _tagpropertykey *a2)
{
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  DWORD v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  __int16 v20; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v20 = 0;
  if ( ((int (__fastcall *)(struct IPropertyDescription *, __int16 *))lpVtbl->GetPropertyType)(a1, &v20) < 0 )
    return v4;
  v5 = v20 & 0xCFFF;
  if ( v5 > 0x40 )
    return v4;
  if ( v5 == 64 )
    goto LABEL_24;
  if ( v5 > 0x10 )
  {
    v14 = v5 - 17;
    if ( !v14 )
      goto LABEL_14;
    v15 = v14 - 1;
    if ( !v15 )
      goto LABEL_14;
    v16 = v15 - 1;
    if ( !v16 )
      goto LABEL_14;
    v17 = v16 - 3;
    if ( !v17 )
      goto LABEL_14;
    v18 = v17 - 1;
    if ( !v18 )
      goto LABEL_14;
    if ( v18 - 7 > 1 )
      return v4;
LABEL_23:
    a2->fmtid = PKEY_Generic_String;
    v13 = 12;
    goto LABEL_25;
  }
  if ( v5 == 16 )
    goto LABEL_14;
  v6 = v5 - 2;
  if ( !v6 )
    goto LABEL_14;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_14;
  v8 = v7 - 1;
  if ( !v8 || (v9 = v8 - 1) == 0 )
  {
    a2->fmtid = (GUID)PKEY_Generic_FloatingPoint;
    v13 = 16;
    goto LABEL_25;
  }
  v10 = v9 - 2;
  if ( !v10 )
  {
LABEL_24:
    a2->fmtid = (GUID)PKEY_Generic_DateTime;
    v13 = 14;
    goto LABEL_25;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_23;
  v12 = v11 - 3;
  if ( !v12 )
  {
    a2->fmtid = (GUID)PKEY_Generic_Boolean;
    v13 = 15;
    goto LABEL_25;
  }
  if ( v12 == 3 )
  {
LABEL_14:
    a2->fmtid = (GUID)PKEY_Generic_Integer;
    v13 = 13;
LABEL_25:
    a2->pid = v13;
    return 1;
  }
  return v4;
}
