/*
 * XREFs of ?FindProperty@CFlipPropertySetBase@@QEAAXAEBU_GUID@@PEAIPEAPEBX@Z
 * Callers:
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CFlipPropertySetBase::FindProperty(
        CFlipPropertySetBase *this,
        const struct _GUID *a2,
        unsigned int *a3,
        const void **a4)
{
  char *v5; // r11
  unsigned int v6; // r10d
  unsigned int v7; // ebp
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx

  *a4 = 0LL;
  v5 = (char *)*((_QWORD *)this + 3);
  v6 = 0;
  v7 = *((_DWORD *)this + 3);
  while ( v6 < v7 )
  {
    v10 = *((_QWORD *)this + 2);
    v11 = 32LL * v6;
    v12 = *(_QWORD *)(v11 + v10) - *(_QWORD *)&a2->Data1;
    if ( !v12 )
    {
      v12 = *(_QWORD *)(v11 + v10 + 8) - *(_QWORD *)a2->Data4;
    }
    if ( !v12 )
    {
      *a3 = *(_DWORD *)(v11 + v10 + 16);
      *a4 = v5;
      return;
    }
    v5 += *(unsigned int *)(v11 + v10 + 16);
    ++v6;
  }
}
