/*
 * XREFs of BasepConvertMitigationAuditPolicyFlags @ 0x18012B998
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationAuditPolicyFlags(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rax

  v2 = 0LL;
  switch ( *(_QWORD *)(a1 + 8) )
  {
    case 4LL:
      v4 = **(unsigned int **)(a1 + 16);
      break;
    case 8LL:
      v4 = **(_QWORD **)(a1 + 16);
      break;
    case 0x10LL:
      v3 = *(__int64 **)(a1 + 16);
      v4 = *v3;
      v2 = v3[1];
      break;
    default:
      return 3221225485LL;
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( v4 || (v2 & 0xFFFFFCCCCFFFFFFFuLL) != 0 )
    return 3221225485LL;
  v5 = v2 & 0x30000000;
  if ( (v2 & 0x30000000) != 0 )
  {
    switch ( v5 )
    {
      case 268435456LL:
        v7 = 0x1000000000000000LL;
        break;
      case 536870912LL:
        v7 = 0x2000000000000000LL;
        break;
      case 805306368LL:
        return 3221225485LL;
      default:
        goto LABEL_17;
    }
    *(_QWORD *)(a2 + 8) = v7;
  }
LABEL_17:
  v8 = v2 & 0x300000000LL;
  if ( (v2 & 0x300000000LL) == 0 )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    v9 = 0LL;
    goto LABEL_26;
  }
  if ( v8 == 0x100000000LL )
  {
    v9 = 1LL;
    goto LABEL_24;
  }
  if ( v8 == 0x200000000LL )
  {
    v9 = 2LL;
LABEL_24:
    *(_QWORD *)(a2 + 16) = v9;
    goto LABEL_26;
  }
  v9 = 0LL;
  if ( v8 == 0x300000000LL )
    return 3221225485LL;
LABEL_26:
  v10 = v2 & 0x3000000000LL;
  switch ( v10 )
  {
    case 0LL:
      v11 = v9 & 0xFFFFFFFFFFFFFFCFuLL;
      goto LABEL_35;
    case 0x1000000000LL:
      v11 = v9 & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_35;
    case 0x2000000000LL:
      v11 = v9 & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_35:
      *(_QWORD *)(a2 + 16) = v11;
      return 0LL;
  }
  result = 0LL;
  if ( v10 == 0x3000000000LL )
    return 3221225485LL;
  return result;
}
