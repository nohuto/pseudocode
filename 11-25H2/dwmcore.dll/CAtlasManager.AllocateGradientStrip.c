/*
 * XREFs of ?AllocateGradientStrip@CAtlasManager@@QEAAJPEAVCAtlasEntry@@@Z
 * Callers:
 *     ?Create@CAtlasBitmapResource@@SAJPEAVIAtlasEntryOwner@@PEAVCD3DDevice@@PEAPEAV1@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@?$vector@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@1@QEAV21@$$QEAV21@@Z
 *     ??1?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCAtlasTexture@@@std@@QEBAXPEAVCAtlasTexture@@@Z
 *     ?AllocateEntry@CAtlasTexture@@QEAAXPEAVCAtlasEntry@@@Z
 *     ?Create@CAtlasTexture@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 *     ?DetermineIdealAtlasSize@CAtlasManager@@CAII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAtlasManager::AllocateGradientStrip(CAtlasTexture ***this, struct CAtlasEntry *a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  CAtlasTexture **v6; // rax
  DWORD v7; // edi
  unsigned int v8; // edx
  CAtlasTexture *v9; // rsi
  UINT32 v11; // eax
  struct CAtlasTexture *v12; // rcx
  CAtlasTexture *v13; // rdx
  CAtlasTexture **v14; // rdx
  struct CAtlasTexture *v15; // [rsp+38h] [rbp-18h] BYREF
  char v16; // [rsp+40h] [rbp-10h]
  CAtlasTexture *v17; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  v5 = (__int64)(this + 75);
  if ( !this )
  {
    v5 = 1112LL;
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
    while ( 1 )
    {
      v8 = v4;
      if ( v6 == this[1] )
      {
        goto LABEL_14;
      }
      v9 = *v6;
      if ( *((_DWORD *)*v6 + 7) )
      {
        break;
      }
      v4 = *((_DWORD *)v9 + 6);
      ++v6;
      if ( v8 > v4 )
      {
        v4 = v8;
      }
    }
    if ( v9 )
    {
LABEL_8:
      CAtlasTexture::AllocateEntry(v9, a2);
      return v7;
    }
LABEL_14:
    v17 = 0LL;
    v15 = 0LL;
    v16 = 1;
    v11 = CAtlasManager::DetermineIdealAtlasSize(v4);
    v7 = CAtlasTexture::Create((struct CD3DDevice *)(this - 64), v11, &v15);
    if ( v16 )
    {
      v12 = v15;
      v13 = v17;
      v17 = v15;
      if ( v13 )
      {
        std::default_delete<CAtlasTexture>::operator()((__int64)v15, v13);
      }
    }
    if ( (v7 & 0x80000000) == 0 )
    {
      v14 = this[1];
      v9 = v17;
      if ( v14 == this[2] )
      {
        std::vector<std::unique_ptr<CAtlasTexture>>::_Emplace_reallocate<std::unique_ptr<CAtlasTexture>>(
          (__int64)this,
          v14,
          &v17);
      }
      else
      {
        v17 = 0LL;
        *v14 = v9;
        ++this[1];
      }
      if ( v17 )
      {
        std::default_delete<CAtlasTexture>::operator()((__int64)v12, v17);
      }
      goto LABEL_8;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x27u, 0LL);
    std::unique_ptr<CAtlasTexture>::~unique_ptr<CAtlasTexture>(&v17);
  }
  return v7;
}
