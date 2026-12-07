/*
 * XREFs of StorBuildNVMeIdentifier
 * Callers:
 *     NvmeNamespaceGetStorageDeviceIdProperty
 *     NvmeNamespacePopulateInquiryDeviceIdentifiersData
 *     NvmeNamespaceQueryDeviceTextIrp
 * Callees:
 *     __security_check_cookie
 *     NvmeNamespaceGetIdentifier
 *     StorGUIDToSCSINameString
 */

__int64 __fastcall StorBuildNVMeIdentifier(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // rdx
  unsigned __int8 *v6; // rsi
  __int64 v7; // rax
  unsigned __int8 *v8; // r15
  bool v9; // r14
  bool v10; // bl
  unsigned __int8 *v11; // rdx
  unsigned int v12; // ebx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  int v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int8 *v21; // [rsp+28h] [rbp-50h] BYREF
  __int128 v22; // [rsp+30h] [rbp-48h]

  v3 = *(_QWORD *)(a1 + 176);
  v21 = 0LL;
  v20 = 0;
  v6 = (unsigned __int8 *)(v3 + 104);
  v7 = *(_QWORD *)(v3 + 104);
  v8 = (unsigned __int8 *)(v3 + 120);
  v22 = 0LL;
  if ( !v7 )
  {
    v7 = *(_QWORD *)(v3 + 112) - *((_QWORD *)&v22 + 1);
  }
  v9 = v7 != 0;
  v10 = *(_QWORD *)v8 != 0LL;
  if ( !v7 && !*(_QWORD *)v8 || (*(_BYTE *)(v3 + 24) & 8) == 0 )
  {
    NvmeNamespaceGetIdentifier(a1, v3, &v21, &v20);
    if ( v20 == 16 )
    {
      v11 = v21;
LABEL_8:
      v12 = 36;
      v13 = 16;
      goto LABEL_13;
    }
  }
  if ( v9 )
  {
    v11 = v6;
    goto LABEL_8;
  }
  if ( !v10 )
  {
    v12 = 68;
    v14 = **(unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 592LL);
    a3[3] = `RaidHexFromUshort'::`2'::hexDigits[**(_WORD **)(*(_QWORD *)(a1 + 16) + 592LL) & 0xF];
    a3[2] = `RaidHexFromUshort'::`2'::hexDigits[(unsigned __int8)v14 >> 4];
    a3[1] = `RaidHexFromUshort'::`2'::hexDigits[((unsigned int)v14 >> 8) & 0xF];
    *a3 = `RaidHexFromUshort'::`2'::hexDigits[v14 >> 12];
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL);
    *(_OWORD *)(a3 + 4) = *(_OWORD *)(v15 + 24);
    *(_OWORD *)(a3 + 20) = *(_OWORD *)(v15 + 40);
    *(_QWORD *)(a3 + 36) = *(_QWORD *)(v15 + 56);
    v16 = *(unsigned __int16 *)(a1 + 56);
    a3[47] = `RaidHexFromUshort'::`2'::hexDigits[*(_WORD *)(a1 + 56) & 0xF];
    a3[46] = `RaidHexFromUshort'::`2'::hexDigits[(unsigned __int8)v16 >> 4];
    v17 = `RaidHexFromUshort'::`2'::hexDigits[((unsigned int)v16 >> 8) & 0xF];
    a3[44] = `RaidHexFromUshort'::`2'::hexDigits[v16 >> 12];
    a3[45] = v17;
    v18 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL);
    *((_OWORD *)a3 + 3) = *(_OWORD *)(v18 + 4);
    *((_DWORD *)a3 + 16) = *(_DWORD *)(v18 + 20);
    return v12;
  }
  v12 = 20;
  v11 = v8;
  v13 = 8;
LABEL_13:
  if ( (int)StorGUIDToSCSINameString(v13, v11, (__int64)a3, a3) < 0 )
  {
    return 0;
  }
  return v12;
}
