/*
 * XREFs of ?CompactAtlases@CAtlasManager@@QEAAXXZ
 * Callers:
 *     ?AdvanceFrame@CDeviceManager@@IEAA_NXZ
 * Callees:
 *     ??$swap@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@0@0@Z
 *     ??1?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCAtlasTexture@@@std@@QEBAXPEAVCAtlasTexture@@@Z
 *     ?CopyFrom@CAtlasTexture@@QEAAXPEBV1@PEAI@Z
 *     ?Create@CAtlasTexture@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 *     ?DetermineIdealAtlasSize@CAtlasManager@@CAII@Z
 *     ?MergeAtlases@CAtlasManager@@AEAAXPEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PurgeAndNotify@CAtlasTexture@@QEAAXXZ
 */

void __fastcall CAtlasManager::CompactAtlases(CAtlasManager *this)
{
  __int64 v1; // rdi
  unsigned int v3; // r8d
  char *v4; // r10
  unsigned int v5; // r9d
  __int64 *v6; // rsi
  char *v7; // rdx
  __int64 v8; // rax
  int v9; // ecx
  char v10; // bp
  unsigned int v11; // eax
  unsigned int v12; // r8d
  signed __int32 v13; // r14d
  CAtlasTexture *v14; // rdx
  const struct CAtlasTexture *v15; // rdx
  __int64 v16; // rcx
  struct CAtlasTexture *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  unsigned int v19; // [rsp+70h] [rbp+8h] BYREF
  CAtlasTexture *v20; // [rsp+78h] [rbp+10h] BYREF

  v1 = (__int64)this + 620;
  if ( !this )
  {
    v1 = 1124LL;
  }
  v3 = 0;
  if ( *(_DWORD *)v1 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x44u, 0LL);
  }
  else
  {
    v4 = (char *)*((_QWORD *)this + 1);
    v5 = 0;
    v6 = *(__int64 **)this;
    v7 = *(char **)this;
    if ( *(char **)this != v4 )
    {
      do
      {
        v8 = *(_QWORD *)v7;
        v7 += 8;
        v9 = *(_DWORD *)(v8 + 24);
        v3 += v9;
        v5 += v9 - *(_DWORD *)(v8 + 28);
      }
      while ( v7 != v4 );
      if ( v5 < v3 / 3 )
      {
        v10 = 0;
        LOBYTE(v19) = 0;
        if ( v4 - (char *)v6 == 8 )
        {
          v11 = CAtlasManager::DetermineIdealAtlasSize(*(_DWORD *)(*v6 + 24) - *(_DWORD *)(*v6 + 28));
          if ( v11 < v12 )
          {
            v20 = 0LL;
            v17 = 0LL;
            v18 = 1;
            v13 = CAtlasTexture::Create((CAtlasManager *)((char *)this - 504), v11, &v17);
            if ( v18 )
            {
              v14 = v20;
              v20 = v17;
              if ( v14 )
              {
                std::default_delete<CAtlasTexture>::operator()((__int64)v17, v14);
              }
            }
            if ( v13 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x7Bu, 0LL);
              std::unique_ptr<CAtlasTexture>::~unique_ptr<CAtlasTexture>(&v20);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x54u, 0LL);
            }
            else
            {
              v15 = (const struct CAtlasTexture *)*v6;
              v19 = 0;
              CAtlasTexture::CopyFrom((__int64 **)v20, v15, &v19);
              std::swap<CAtlasTexture,std::default_delete<CAtlasTexture>,0>(v6, (__int64 *)&v20);
              CAtlasTexture::PurgeAndNotify(v20);
              if ( v20 )
              {
                std::default_delete<CAtlasTexture>::operator()(v16, v20);
              }
              v10 = 1;
            }
          }
        }
        else
        {
          CAtlasManager::MergeAtlases(this, (bool *)&v19);
          v10 = v19;
        }
        if ( v10 )
        {
          if ( !*(_DWORD *)v1 )
          {
            *((_BYTE *)this + 1268) = 1;
          }
        }
      }
    }
  }
}
