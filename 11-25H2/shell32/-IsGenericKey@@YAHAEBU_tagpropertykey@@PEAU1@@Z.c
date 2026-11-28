/*
 * XREFs of ?IsGenericKey@@YAHAEBU_tagpropertykey@@PEAU1@@Z @ 0x1800F5720
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800F5138 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsGenericKey(const struct _tagpropertykey *a1, DEVPROPKEY *a2)
{
  DWORD pid; // r10d
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  DWORD v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx

  pid = a1->pid;
  result = 0LL;
  if ( pid == 12 )
  {
    v5 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Generic_String.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Generic_String.Data1 )
      v5 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Generic_String.Data4;
    if ( !v5 )
    {
      *a2 = DEVPKEY_NAME;
      return 1LL;
    }
  }
  if ( pid == 13 )
  {
    v6 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_Integer;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_Integer )
      v6 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_Integer + 1);
    if ( !v6 )
    {
      a2->fmtid = PKEY_Size.fmtid;
      v7 = PKEY_Size.pid;
LABEL_25:
      a2->pid = v7;
      return 1LL;
    }
  }
  if ( pid == 16 )
  {
    v8 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_FloatingPoint;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_FloatingPoint )
      v8 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_FloatingPoint + 1);
    if ( !v8 )
      goto LABEL_15;
  }
  if ( pid == 15 )
  {
    v9 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_Boolean;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_Boolean )
      v9 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_Boolean + 1);
    if ( !v9 )
    {
LABEL_15:
      a2->fmtid = PKEY_Null.fmtid;
      v7 = PKEY_Null.pid;
      goto LABEL_25;
    }
  }
  if ( pid == 14 )
  {
    v10 = *(_QWORD *)&a1->fmtid.Data1 - PKEY_Generic_DateTime;
    if ( *(_QWORD *)&a1->fmtid.Data1 == (_QWORD)PKEY_Generic_DateTime )
      v10 = *(_QWORD *)a1->fmtid.Data4 - *((_QWORD *)&PKEY_Generic_DateTime + 1);
    if ( !v10 )
    {
      a2->fmtid = PKEY_ItemDate.fmtid;
      v7 = PKEY_ItemDate.pid;
      goto LABEL_25;
    }
  }
  return result;
}
