/*
 * XREFs of ?AllocateGradientStrip@CAtlasManager@@QEAAJPEAVCAtlasEntry@@@Z
 * Callers:
 *     ?Create@CAtlasBitmapResource@@SAJPEAVIAtlasEntryOwner@@PEAVCD3DDevice@@PEAPEAV1@@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@?$vector@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@1@$$QEAV21@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@QEAA@XZ
 *     ?Create@CAtlasTexture@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 *     ?DetermineIdealAtlasSize@CAtlasManager@@CAII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CAtlasManager::AllocateGradientStrip(CAtlasTexture ***this, struct CAtlasEntry *a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  CAtlasTexture **v6; // rax
  DWORD v7; // esi
  CAtlasTexture *v8; // rbx
  __int64 i; // rax
  __int64 v11; // rdx
  int v12; // eax
  CAtlasTexture **v13; // [rsp+30h] [rbp-28h] BYREF
  struct CAtlasTexture *v14; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  CAtlasTexture *v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (__int64)this + 620;
  if ( !this )
  {
    v5 = 1124LL;
  }
  if ( *(_DWORD *)v5 )
  {
    v7 = -2003304307;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x12u, 0LL);
  }
  else
  {
    v6 = *this;
    v7 = 0;
    while ( v6 != this[1] )
    {
      v8 = *v6;
      if ( *((_DWORD *)*v6 + 7) )
      {
        if ( v8 )
        {
          goto LABEL_15;
        }
        break;
      }
      if ( v4 <= *((_DWORD *)v8 + 6) )
      {
        v4 = *((_DWORD *)v8 + 6);
      }
      ++v6;
    }
    v17 = 0LL;
    v13 = &v17;
    v14 = 0LL;
    v15 = 1;
    v12 = CAtlasManager::DetermineIdealAtlasSize(v4);
    v7 = CAtlasTexture::Create((struct CD3DDevice *)(this - 63), v12, &v14);
    wil::details::out_param_t<std::unique_ptr<CAtlasTexture>>::~out_param_t<std::unique_ptr<CAtlasTexture>>((__int64)&v13);
    if ( (v7 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x27u, 0LL);
      std::unique_ptr<CAtlasTexture>::~unique_ptr<CAtlasTexture>(&v17);
      return v7;
    }
    v8 = v17;
    std::vector<std::unique_ptr<CAtlasTexture>>::emplace_back<std::unique_ptr<CAtlasTexture>>(this, &v17);
    std::unique_ptr<CAtlasTexture>::~unique_ptr<CAtlasTexture>(&v17);
LABEL_15:
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *((_DWORD *)v8 + 6) )
      {
        ModuleFailFastForHRESULT(0x88980085, retaddr);
      }
      v11 = *((_QWORD *)v8 + 2);
      if ( !*(_QWORD *)(v11 + 8 * i) )
      {
        break;
      }
    }
    --*((_DWORD *)v8 + 7);
    *(_QWORD *)(v11 + 8 * i) = a2;
    if ( *(_QWORD *)a2 )
    {
      ModuleFailFastForHRESULT(0x88982F04, retaddr);
    }
    *(_QWORD *)a2 = v8;
    *((_DWORD *)a2 + 4) = i + 1;
  }
  return v7;
}
