/*
 * XREFs of SmmIommuUnmapReferenced
 * Callers:
 *     ?SmmUnmapMdlFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEAU_MDL@@_N@Z
 * Callees:
 *     SmmIoMmuUnmapStagingMdl
 */

__int64 __fastcall SmmIommuUnmapReferenced(__int64 a1, struct _MDL *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]
  int v6; // [rsp+38h] [rbp-10h]
  int v7; // [rsp+3Ch] [rbp-Ch]

  v7 = 0;
  v6 = 0;
  v3[0] = a2 + 1;
  v4 = a2->ByteCount >> 12;
  v3[1] = *(_QWORD *)(a1 + 176) + 48LL;
  v5 = *(_DWORD *)(a1 + 240);
  return SmmIoMmuUnmapStagingMdl(a1, (unsigned int *)v3);
}
