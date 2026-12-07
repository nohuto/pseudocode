/*
 * XREFs of ?CreateCompleted@CFlipContentToken@@SAJ_KIPEBUtagRECT@@PEAVCompositionSurfaceObject@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ??0CToken@@IEAA@_KPEAVCompositionSurfaceObject@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@CFlipContentToken@@QEAAJIPEBUtagRECT@@@Z
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CFlipContentToken::CreateCompleted(
        __int64 a1,
        unsigned int a2,
        const struct tagRECT *a3,
        struct CompositionSurfaceObject *a4,
        struct CFlipContentToken **a5)
{
  CToken *v9; // rax
  CToken *v10; // rbx
  char v11; // al
  int v12; // edi
  __int64 v13; // rax

  *a5 = 0LL;
  v9 = (CToken *)operator new(0x108uLL, 0x6F744D54u, POOL_FLAG_PAGED);
  v10 = v9;
  if ( v9 )
  {
    CToken::CToken(v9, a1, a4);
    *((_QWORD *)v10 + 13) = 0LL;
    *(_QWORD *)v10 = &CFlipContentToken::`vftable';
    v11 = *((_BYTE *)v10 + 224);
    *((_DWORD *)v10 + 28) = 0;
    *((_QWORD *)v10 + 15) = 0LL;
    *((_BYTE *)v10 + 224) = v11 & 0xFC | 2;
    *((_QWORD *)v10 + 16) = 0LL;
    *((_DWORD *)v10 + 58) = 0;
    *((_QWORD *)v10 + 30) = 0LL;
    *((_QWORD *)v10 + 31) = 0LL;
    *((_QWORD *)v10 + 32) = 0LL;
    *(_OWORD *)((char *)v10 + 136) = 0LL;
    memset((char *)v10 + 152, 0, 0x48uLL);
    v12 = CFlipContentToken::Initialize(v10, a2, a3);
    v13 = *(_QWORD *)v10;
    if ( v12 < 0 )
    {
      (*(void (__fastcall **)(CToken *, __int64))v13)(v10, 1LL);
    }
    else
    {
      (*(void (__fastcall **)(CToken *))(v13 + 24))(v10);
      *a5 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v12;
}
