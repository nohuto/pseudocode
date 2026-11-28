/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x180101A4C
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r9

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
  if ( (v4 & 0xCCCCCCCCCCCCCCF8uLL) != 0 || (v2 & 0xFCCCCCCCCCCCCCCFuLL) != 0 )
    return 3221225485LL;
  if ( (v4 & 3) == 1 )
  {
    v5 = 1LL;
  }
  else if ( (v4 & 3) == 3 )
  {
    v5 = 3LL;
  }
  else
  {
    v5 = 2LL;
  }
  if ( (v4 & 4) != 0 )
    v6 = v5 | 0x10;
  else
    v6 = v5 | 0x30;
  *(_QWORD *)a2 = v6;
  v7 = v4 & 0x300;
  if ( (v4 & 0x300) == 0 )
  {
    v6 &= 0xFFFFFFFFFFFFFCFFuLL;
LABEL_14:
    *(_QWORD *)a2 = v6;
    goto LABEL_15;
  }
  switch ( v7 )
  {
    case 256LL:
      v6 = v6 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_14;
    case 512LL:
      v6 = v6 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
      goto LABEL_14;
    case 768LL:
      v6 |= 0x300uLL;
      goto LABEL_14;
  }
LABEL_15:
  v8 = v4 & 0x3000;
  if ( (v4 & 0x3000) == 0 )
  {
    v6 &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_21;
  }
  switch ( v8 )
  {
    case 4096LL:
      v6 = v6 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
LABEL_21:
      *(_QWORD *)a2 = v6;
      break;
    case 8192LL:
      v6 = v6 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
      goto LABEL_21;
    case 12288LL:
      return 3221225485LL;
  }
  v10 = v4 & 0x30000;
  if ( (v4 & 0x30000) == 0 )
  {
    v6 &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_28;
  }
  switch ( v10 )
  {
    case 65536LL:
      v6 = v6 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
LABEL_28:
      *(_QWORD *)a2 = v6;
      break;
    case 131072LL:
      v6 = v6 & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
      goto LABEL_28;
    case 196608LL:
      return 3221225485LL;
  }
  v11 = v4 & 0x300000;
  if ( (v4 & 0x300000) == 0 )
  {
    v6 &= 0xFFFFFFFFFFCFFFFFuLL;
LABEL_31:
    *(_QWORD *)a2 = v6;
    goto LABEL_32;
  }
  switch ( v11 )
  {
    case 1048576LL:
      v6 = v6 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
      goto LABEL_31;
    case 2097152LL:
      v6 = v6 & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
      goto LABEL_31;
    case 3145728LL:
      return 3221225485LL;
  }
LABEL_32:
  v12 = v4 & 0x3000000;
  if ( (v4 & 0x3000000) == 0 )
  {
    v6 &= 0xFFFFFFFFFCFFFFFFuLL;
LABEL_34:
    *(_QWORD *)a2 = v6;
    goto LABEL_35;
  }
  switch ( v12 )
  {
    case 16777216LL:
      v6 = v6 & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_34;
    case 33554432LL:
      v6 = v6 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
      goto LABEL_34;
    case 50331648LL:
      return 3221225485LL;
  }
LABEL_35:
  v13 = v4 & 0x30000000;
  if ( (v4 & 0x30000000) == 0 )
  {
    v6 &= 0xFFFFFFFFCFFFFFFFuLL;
    goto LABEL_38;
  }
  switch ( v13 )
  {
    case 268435456LL:
      v6 = v6 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
LABEL_38:
      *(_QWORD *)a2 = v6;
      break;
    case 536870912LL:
      v6 = v6 & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
      goto LABEL_38;
    case 805306368LL:
      return 3221225485LL;
  }
  v14 = v4 & 0x300000000LL;
  if ( (v4 & 0x300000000LL) == 0 )
  {
    v6 &= 0xFFFFFFFCFFFFFFFFuLL;
    goto LABEL_42;
  }
  switch ( v14 )
  {
    case 0x100000000LL:
      v6 = v6 & 0xFFFFFFFCFFFFFFFFuLL | 0x100000000LL;
LABEL_42:
      *(_QWORD *)a2 = v6;
      break;
    case 0x200000000LL:
      v6 = v6 & 0xFFFFFFFCFFFFFFFFuLL | 0x200000000LL;
      goto LABEL_42;
    case 0x300000000LL:
      return 3221225485LL;
  }
  v15 = v4 & 0x3000000000LL;
  if ( (v4 & 0x3000000000LL) == 0 )
  {
    v6 &= 0xFFFFFFCFFFFFFFFFuLL;
LABEL_45:
    *(_QWORD *)a2 = v6;
    goto LABEL_46;
  }
  switch ( v15 )
  {
    case 0x1000000000LL:
      v6 = v6 & 0xFFFFFFCFFFFFFFFFuLL | 0x1000000000LL;
      goto LABEL_45;
    case 0x2000000000LL:
      v6 = v6 & 0xFFFFFFCFFFFFFFFFuLL | 0x2000000000LL;
      goto LABEL_45;
    case 0x3000000000LL:
      v6 |= 0x3000000000uLL;
      goto LABEL_45;
  }
LABEL_46:
  v16 = v4 & 0x30000000000LL;
  if ( (v4 & 0x30000000000LL) == 0 )
  {
    v6 &= 0xFFFFFCFFFFFFFFFFuLL;
LABEL_48:
    *(_QWORD *)a2 = v6;
    goto LABEL_49;
  }
  switch ( v16 )
  {
    case 0x10000000000LL:
      v6 = v6 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
      goto LABEL_48;
    case 0x20000000000LL:
      v6 = v6 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
      goto LABEL_48;
    case 0x30000000000LL:
      v6 |= 0x30000000000uLL;
      goto LABEL_48;
  }
LABEL_49:
  v17 = v4 & 0x300000000000LL;
  if ( (v4 & 0x300000000000LL) == 0 )
  {
    v6 &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_53;
  }
  switch ( v17 )
  {
    case 0x100000000000LL:
      v6 = v6 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
LABEL_53:
      *(_QWORD *)a2 = v6;
      break;
    case 0x200000000000LL:
      v6 = v6 & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
      goto LABEL_53;
    case 0x300000000000LL:
      v6 |= 0x300000000000uLL;
      goto LABEL_53;
  }
  v18 = v4 & 0x3000000000000LL;
  if ( (v4 & 0x3000000000000LL) == 0 )
  {
    v6 &= 0xFFFCFFFFFFFFFFFFuLL;
    goto LABEL_57;
  }
  switch ( v18 )
  {
    case 0x1000000000000LL:
      v6 = v6 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
LABEL_57:
      *(_QWORD *)a2 = v6;
      break;
    case 0x2000000000000LL:
      v6 = v6 & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
      goto LABEL_57;
    case 0x3000000000000LL:
      v6 |= 0x3000000000000uLL;
      goto LABEL_57;
  }
  v19 = v4 & 0x30000000000000LL;
  if ( (v4 & 0x30000000000000LL) == 0 )
  {
    v6 &= 0xFFCFFFFFFFFFFFFFuLL;
    goto LABEL_61;
  }
  switch ( v19 )
  {
    case 0x10000000000000LL:
      v6 = v6 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
LABEL_61:
      *(_QWORD *)a2 = v6;
      break;
    case 0x20000000000000LL:
      v6 = v6 & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
      goto LABEL_61;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
  v20 = v4 & 0x300000000000000LL;
  if ( (v4 & 0x300000000000000LL) == 0 )
  {
    v6 &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_65;
  }
  switch ( v20 )
  {
    case 0x100000000000000LL:
      v6 = v6 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
LABEL_65:
      *(_QWORD *)a2 = v6;
      break;
    case 0x200000000000000LL:
      v6 = v6 & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
      goto LABEL_65;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
  v21 = v4 & 0x3000000000000000LL;
  switch ( v21 )
  {
    case 0LL:
      v22 = v6 & 0xCFFFFFFFFFFFFFFFuLL;
LABEL_68:
      *(_QWORD *)a2 = v22;
      break;
    case 0x1000000000000000LL:
      v22 = v6 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_68;
    case 0x2000000000000000LL:
      v22 = v6 & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
      goto LABEL_68;
    case 0x3000000000000000LL:
      return 3221225485LL;
  }
  v23 = v2 & 0x30;
  if ( (v2 & 0x30) != 0 )
  {
    switch ( v23 )
    {
      case 16LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
        break;
      case 32LL:
        *(_QWORD *)(a2 + 8) &= ~0x10uLL;
        *(_QWORD *)(a2 + 8) |= 0x20uLL;
        break;
      case 48LL:
        *(_QWORD *)(a2 + 8) |= 0x30uLL;
        break;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFFCFuLL;
  }
  v24 = v2 & 0x300;
  if ( (v2 & 0x300) != 0 )
  {
    switch ( v24 )
    {
      case 256LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
        break;
      case 512LL:
        *(_QWORD *)(a2 + 8) &= ~0x100uLL;
        *(_QWORD *)(a2 + 8) |= 0x200uLL;
        break;
      case 768LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFFFFFFFFFFCFFuLL;
  }
  v25 = v2 & 0x3000;
  if ( (v2 & 0x3000) != 0 )
  {
    switch ( v25 )
    {
      case 4096LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
        break;
      case 8192LL:
        *(_QWORD *)(a2 + 8) &= ~0x100000000000uLL;
        *(_QWORD *)(a2 + 8) |= 0x200000000000uLL;
        break;
      case 12288LL:
        *(_QWORD *)(a2 + 8) |= 0x300000000000uLL;
        break;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFFCFFFFFFFFFFFuLL;
  }
  v26 = v2 & 0x30000;
  if ( (v2 & 0x30000) != 0 )
  {
    switch ( v26 )
    {
      case 65536LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
        break;
      case 131072LL:
        *(_QWORD *)(a2 + 8) &= ~0x1000000000000uLL;
        *(_QWORD *)(a2 + 8) |= 0x2000000000000uLL;
        break;
      case 196608LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFFCFFFFFFFFFFFFuLL;
  }
  v27 = v2 & 0x300000;
  if ( (v2 & 0x300000) != 0 )
  {
    switch ( v27 )
    {
      case 1048576LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
        break;
      case 2097152LL:
        *(_QWORD *)(a2 + 8) &= ~0x100000000000000uLL;
        *(_QWORD *)(a2 + 8) |= 0x200000000000000uLL;
        break;
      case 3145728LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFCFFFFFFFFFFFFFFuLL;
  }
  v28 = v2 & 0x3000000;
  if ( (v2 & 0x3000000) != 0 )
  {
    switch ( v28 )
    {
      case 16777216LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
        break;
      case 33554432LL:
        *(_QWORD *)(a2 + 8) &= ~0x10000000000000uLL;
        *(_QWORD *)(a2 + 8) |= 0x20000000000000uLL;
        break;
      case 50331648LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xFFCFFFFFFFFFFFFFuLL;
  }
  v29 = v2 & 0x30000000;
  if ( (v2 & 0x30000000) != 0 )
  {
    switch ( v29 )
    {
      case 536870912LL:
        *(_QWORD *)(a2 + 8) &= ~0x1000000000000000uLL;
        *(_QWORD *)(a2 + 8) |= 0x2000000000000000uLL;
        break;
      case 268435456LL:
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 8) & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
        break;
      case 805306368LL:
        *(_QWORD *)(a2 + 8) |= 0x3000000000000000uLL;
        break;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) &= 0xCFFFFFFFFFFFFFFFuLL;
  }
  v30 = v2 & 0x300000000LL;
  if ( (v2 & 0x300000000LL) != 0 )
  {
    switch ( v30 )
    {
      case 0x100000000LL:
        *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL | 1;
        break;
      case 0x200000000LL:
        *(_QWORD *)(a2 + 16) &= ~1uLL;
        *(_QWORD *)(a2 + 16) |= 2uLL;
        break;
      case 0x300000000LL:
        *(_QWORD *)(a2 + 16) |= 3uLL;
        break;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  v31 = v2 & 0x3000000000LL;
  if ( (v2 & 0x3000000000LL) != 0 )
  {
    switch ( v31 )
    {
      case 0x1000000000LL:
        *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
        break;
      case 0x2000000000LL:
        *(_QWORD *)(a2 + 16) &= ~0x10uLL;
        *(_QWORD *)(a2 + 16) |= 0x20uLL;
        break;
      case 0x3000000000LL:
        *(_QWORD *)(a2 + 16) |= 0x30uLL;
        break;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFFFCFuLL;
  }
  v32 = v2 & 0x300000000000LL;
  if ( (v2 & 0x300000000000LL) != 0 )
  {
    switch ( v32 )
    {
      case 0x100000000000LL:
        *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
        break;
      case 0x200000000000LL:
        *(_QWORD *)(a2 + 16) &= ~0x1000uLL;
        *(_QWORD *)(a2 + 16) |= 0x2000uLL;
        break;
      case 0x300000000000LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFFCFFFuLL;
  }
  v33 = v2 & 0x3000000000000LL;
  if ( (v2 & 0x3000000000000LL) != 0 )
  {
    switch ( v33 )
    {
      case 0x1000000000000LL:
        *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
        break;
      case 0x2000000000000LL:
        *(_QWORD *)(a2 + 16) &= ~0x10000uLL;
        *(_QWORD *)(a2 + 16) |= 0x20000uLL;
        break;
      case 0x3000000000000LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFFFCFFFFuLL;
  }
  v34 = v2 & 0x30000000000000LL;
  if ( (v2 & 0x30000000000000LL) != 0 )
  {
    switch ( v34 )
    {
      case 0x10000000000000LL:
        *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
        break;
      case 0x20000000000000LL:
        *(_QWORD *)(a2 + 16) &= ~0x1000000uLL;
        *(_QWORD *)(a2 + 16) |= 0x2000000uLL;
        break;
      case 0x30000000000000LL:
        return 3221225485LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFFCFFFFFFuLL;
  }
  v35 = v2 & 0x300000000000000LL;
  switch ( v35 )
  {
    case 0LL:
      *(_QWORD *)(a2 + 16) &= 0xFFFFFFFFCFFFFFFFuLL;
      return 0LL;
    case 0x100000000000000LL:
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
      return 0LL;
    case 0x200000000000000LL:
      *(_QWORD *)(a2 + 16) &= ~0x10000000uLL;
      *(_QWORD *)(a2 + 16) |= 0x20000000uLL;
      return 0LL;
  }
  result = 0LL;
  if ( v35 == 0x300000000000000LL )
    return 3221225485LL;
  return result;
}
