/*
 * XREFs of ?Create@CAtlasTexture@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 * Callers:
 *     ?AllocateGradientStrip@CAtlasManager@@QEAAJPEAVCAtlasEntry@@@Z
 *     ?CompactAtlases@CAtlasManager@@QEAAXXZ
 * Callees:
 *     ??R?$default_delete@VCAtlasTexture@@@std@@QEBAXPEAVCAtlasTexture@@@Z
 *     ?Initialize@CAtlasTexture@@AEAAJPEAVCD3DDevice@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CAtlasTexture::Create(struct CD3DDevice *a1, int a2, struct CAtlasTexture **a3)
{
  struct CAtlasTexture *v6; // rax
  struct CAtlasTexture *v7; // rbx
  DWORD v8; // edi
  unsigned int v9; // eax
  __int64 v10; // rcx

  v6 = (struct CAtlasTexture *)MIDL_user_allocate(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 9) = 0;
    *(_QWORD *)v6 = &CAtlasTexture::`vftable';
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *((_DWORD *)v6 + 8) = 0;
    v8 = CAtlasTexture::Initialize(v6, a1, a2);
    if ( (v8 & 0x80000000) == 0 )
    {
      *a3 = v7;
      return v8;
    }
    v9 = 25;
  }
  else
  {
    v8 = -2147024882;
    v9 = 23;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v9, 0LL);
  if ( v7 )
  {
    std::default_delete<CAtlasTexture>::operator()(v10, v7);
  }
  return v8;
}
