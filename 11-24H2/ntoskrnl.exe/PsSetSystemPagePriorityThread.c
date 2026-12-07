/*
 * XREFs of PsSetSystemPagePriorityThread
 * Callers:
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     MiRelocateImage
 *     MiValidateSectionCreate
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall PsSetSystemPagePriorityThread(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  _QWORD *v11; // rcx

  --*(_WORD *)(a1 + 486);
  v5 = (unsigned int)(a2 << 9);
  v6 = *(_DWORD *)(a1 + 1448);
  v7 = *(unsigned __int8 *)(a1 + 1449);
  if ( (v7 & 1) != 0 )
  {
    v8 = (v7 >> 1) & 7;
    v9 = v6 & 0xFFFFF1FF;
  }
  else
  {
    v8 = -1;
    v9 = v6 | 0x100;
  }
  *(_DWORD *)(a1 + 1448) = v5 | v9;
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    v11 = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*v11 != v11 )
    {
      KiCheckForKernelApcDelivery(v11, v5, a1, a4);
    }
  }
  return v8;
}
