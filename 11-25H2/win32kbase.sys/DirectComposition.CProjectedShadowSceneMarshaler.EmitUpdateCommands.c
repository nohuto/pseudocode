/*
 * XREFs of ?EmitUpdateCommands@CProjectedShadowSceneMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitAddCasters@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitAddReceivers@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitClearCasters@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitClearReceivers@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitMaxOpacity@CProjectedShadowSceneMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_42c85abcceb014ab0ba5d8ad63447384___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_4dea41512b0d65b210438b606e35899d___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_587f969927acac595f5d776e9a526bf5___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_7fa288b36b5b909ebd944124da990719___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_a1494ef117167e0d115bb3d6da080f6a___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_d9f70ade21717f3320853a4d81c25eea___
 */

char __fastcall DirectComposition::CProjectedShadowSceneMarshaler::EmitUpdateCommands(
        DirectComposition::CProjectedShadowSceneMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // di
  int v5; // eax
  int v6; // eax
  DirectComposition::CProjectedShadowSceneMarshaler *v8; // [rsp+40h] [rbp+20h] BYREF

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2)
    && DirectComposition::CProjectedShadowSceneMarshaler::EmitClearCasters(this, a2)
    && DirectComposition::CProjectedShadowSceneMarshaler::EmitClearReceivers(this, a2)
    && DirectComposition::CProjectedShadowSceneMarshaler::EmitAddCasters(this, (struct DirectComposition::CBatch ***)a2)
    && DirectComposition::CProjectedShadowSceneMarshaler::EmitAddReceivers(
         this,
         (struct DirectComposition::CBatch ***)a2) )
  {
    v5 = *((_DWORD *)this + 4);
    v8 = this;
    if ( (v5 & 0x1000) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_a1494ef117167e0d115bb3d6da080f6a___(
              (__int64)this,
              a2,
              (__int64)&v8) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x1000u;
      v5 = *((_DWORD *)this + 4);
    }
    v8 = this;
    if ( (v5 & 0x400) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_4dea41512b0d65b210438b606e35899d___(
              (__int64)this,
              a2,
              (__int64)&v8) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x400u;
      v5 = *((_DWORD *)this + 4);
    }
    v8 = this;
    if ( (v5 & 0x800) != 0 )
    {
      if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_d9f70ade21717f3320853a4d81c25eea___(
              (__int64)this,
              a2,
              (__int64)&v8) )
      {
        return v4;
      }
      *((_DWORD *)this + 4) &= ~0x800u;
    }
    if ( DirectComposition::CProjectedShadowSceneMarshaler::EmitMaxOpacity(this, a2) )
    {
      v6 = *((_DWORD *)this + 4);
      v8 = this;
      if ( (v6 & 0x4000) != 0 )
      {
        if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_587f969927acac595f5d776e9a526bf5___(
                (__int64)this,
                a2,
                (__int64)&v8) )
        {
          return v4;
        }
        *((_DWORD *)this + 4) &= ~0x4000u;
        v6 = *((_DWORD *)this + 4);
      }
      v8 = this;
      if ( (v6 & 0x8000) != 0 )
      {
        if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_7fa288b36b5b909ebd944124da990719___(
                (__int64)this,
                a2,
                (__int64)&v8) )
        {
          return v4;
        }
        *((_DWORD *)this + 4) &= ~0x8000u;
        v6 = *((_DWORD *)this + 4);
      }
      v8 = this;
      if ( (v6 & 0x100) == 0 )
      {
        return 1;
      }
      if ( DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_42c85abcceb014ab0ba5d8ad63447384___(
             (__int64)this,
             a2,
             (__int64)&v8) )
      {
        *((_DWORD *)this + 4) &= ~0x100u;
        return 1;
      }
    }
  }
  return v4;
}
