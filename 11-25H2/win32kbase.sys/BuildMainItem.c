/*
 * XREFs of ?BuildMainItem@@YAHPEAEKPEAKUtagUSAGE_PROPERTIES@@PEAU1@W4_HIDP_REPORT_TYPE@@PEAH1@Z
 * Callers:
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 * Callees:
 *     ?BuildVendorDefinedCL@@YAHPEAEKPEAK@Z
 *     ?OpenCollection@@YAHPEAEKW4tagHID_IDE_COL_TYPE@@PEAK@Z
 *     ?SetMultiByteValue@@YAHPEAEKPEAKPEAHK1@Z
 */

__int64 __fastcall BuildMainItem(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        struct tagUSAGE_PROPERTIES *a4,
        struct tagUSAGE_PROPERTIES *a5,
        enum _HIDP_REPORT_TYPE a6,
        int *a7,
        unsigned int *a8)
{
  int v10; // r8d
  int v12; // edi
  unsigned int v13; // r15d
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int8 *v18; // r11
  __int64 v19; // rcx
  int v20; // eax
  int v21; // r8d
  __int64 v22; // rdx
  USHORT v23; // r9
  unsigned __int8 page; // al
  __int64 v25; // rdx
  unsigned __int8 usage; // al
  __int64 v27; // rdx
  unsigned int v28; // edx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  USHORT unit; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  USHORT exponent; // r8
  __int64 v37; // rax
  __int64 v38; // rdx
  unsigned int *v39; // r9
  unsigned int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int8 count; // r8
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 result; // rax
  unsigned int v48; // edx
  unsigned int v49; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v50; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v51; // [rsp+38h] [rbp-18h]
  unsigned int *v52; // [rsp+40h] [rbp-10h]

  v10 = 0;
  v52 = a8;
  v12 = *a7;
  v13 = a2;
  v51 = *a8;
  v50 = v51;
  if ( (unsigned int)a2 < 4 )
  {
    return 0LL;
  }
  if ( !v12 )
  {
    goto LABEL_18;
  }
  *a7 = 0;
  v14 = OpenCollection((__int64)a1, a2, 0, a3);
  v15 = *a3;
  if ( v13 < (int)v15 + 2 )
  {
    return 0LL;
  }
  a1[v15] = -123;
  v16 = (unsigned int)(v15 + 1);
  a1[v16] = 1;
  v17 = (unsigned int)(v16 + 1);
  *a3 = v17;
  if ( !v14 || (int)v17 + 4 >= v13 )
  {
    return 0LL;
  }
  if ( a1[1] == 13 )
  {
    *a3 = v17 + 2;
    v18 = a1 + 3;
    a1[v17] = 9;
    v19 = (unsigned int)(v17 + 1);
    if ( (unsigned __int8)(a1[3] - 1) <= 1u )
    {
      a1[v19] = 32;
      v20 = 1;
    }
    else
    {
      if ( (unsigned __int8)(a1[3] - 4) <= 1u )
      {
        a1[v19] = 34;
        goto LABEL_14;
      }
      v20 = BuildVendorDefinedCL(a1, v13, a3);
    }
  }
  else
  {
    v20 = BuildVendorDefinedCL(a1, v13, a3);
    v18 = a1 + 3;
  }
  if ( !v20 )
  {
    return 0LL;
  }
LABEL_14:
  if ( a1[1] != 13 || (v21 = 1, (unsigned __int8)(*v18 - 1) > 1u) )
  {
    v21 = 2;
  }
  v10 = OpenCollection((__int64)a1, v13, v21, a3);
LABEL_18:
  v22 = *a3;
  if ( !v10 && v12 || (int)v22 + 4 > v13 )
  {
    return 0LL;
  }
  if ( v12 && (v23 = a4->page, v23 != a1[1]) || (v23 = a4->page, a5->page != v23) )
  {
    page = a4->page;
    a1[v22] = 5;
    v25 = (unsigned int)(v22 + 1);
    a1[v25] = page;
    v22 = (unsigned int)(v25 + 1);
    a5->page = v23;
  }
  usage = a4->usage;
  a1[v22] = 9;
  v27 = (unsigned int)(v22 + 1);
  a1[v27] = usage;
  v28 = v27 + 1;
  v49 = v28;
  if ( !v10 )
  {
    if ( v12 )
    {
      return 0LL;
    }
  }
  if ( a5->logicalMinimum != a4->logicalMinimum || v12 )
  {
    v29 = SetMultiByteValue(a1, v13, &v49, &a4->logicalMinimum, 4u, 0LL);
    v28 = v49;
    v10 = v29;
    a5->logicalMinimum = a4->logicalMinimum;
  }
  if ( !v10 && v12 )
  {
    return 0LL;
  }
  if ( a5->logicalMaximum != a4->logicalMaximum || v12 )
  {
    v30 = SetMultiByteValue(a1, v13, &v49, &a4->logicalMaximum, 5u, &v50);
    v28 = v49;
    v10 = v30;
    a5->logicalMaximum = a4->logicalMaximum;
    v51 = v50;
  }
  if ( !v10 && v12 )
  {
    return 0LL;
  }
  if ( a5->physicalMinimum != a4->physicalMinimum || v12 )
  {
    v31 = SetMultiByteValue(a1, v13, &v49, &a4->physicalMinimum, 0xDu, 0LL);
    v28 = v49;
    v10 = v31;
    a5->physicalMinimum = a4->physicalMinimum;
  }
  if ( !v10 && v12 )
  {
    return 0LL;
  }
  if ( a5->physicalMaximum != a4->physicalMaximum || v12 )
  {
    v32 = SetMultiByteValue(a1, v13, &v49, &a4->physicalMaximum, 0xEu, 0LL);
    v28 = v49;
    v10 = v32;
    a5->physicalMaximum = a4->physicalMaximum;
  }
  if ( !v10 && v12 || v28 + 12 > v13 )
  {
    return 0LL;
  }
  unit = a4->unit;
  if ( a5->unit != unit || v12 )
  {
    v34 = v28;
    v35 = v28 + 1;
    a1[v34] = 101;
    a1[v35] = a4->unit;
    v28 = v35 + 1;
    a5->unit = unit;
  }
  exponent = a4->exponent;
  if ( a5->exponent != exponent || v12 )
  {
    v37 = v28;
    v38 = v28 + 1;
    a1[v37] = 85;
    a1[v38] = a4->exponent;
    v28 = v38 + 1;
    a5->exponent = exponent;
  }
  v39 = v52;
  v40 = v51;
  if ( *v52 != v51 )
  {
    v41 = v28;
    v42 = v28 + 1;
    v28 += 2;
    a1[v41] = 117;
    a1[v42] = v40;
    *v39 = v40;
  }
  count = a4->count;
  if ( a5->count != count || v12 )
  {
    v44 = v28;
    v45 = v28 + 1;
    a1[v44] = -107;
    a1[v45] = count;
    v28 = v45 + 1;
    a5->count = count;
  }
  v46 = v28;
  result = 1LL;
  v48 = v28 + 1;
  a1[v46] = -127;
  a1[v48] = 2;
  *a3 = v48 + 1;
  return result;
}
