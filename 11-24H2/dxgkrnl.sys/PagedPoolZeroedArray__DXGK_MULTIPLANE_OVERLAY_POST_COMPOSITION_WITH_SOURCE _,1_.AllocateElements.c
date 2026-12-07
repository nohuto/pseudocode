/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@PEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$00@@QEAAPEAPEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 * Callers:
 *     ?CallCheckMultiPlaneOverlaySupport3DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,1>::AllocateElements(
        PVOID *a1,
        unsigned int a2)
{
  void *v4; // rcx
  PVOID result; // rax

  if ( a2 <= 1 )
  {
    v4 = a1 + 1;
    *a1 = v4;
    if ( a2 )
    {
      memset(v4, 0, 8LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 8 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a2, 'KgxD');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 4) = a2;
    return result;
  }
  return 0LL;
}
