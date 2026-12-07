/*
 * XREFs of ?Serialize@DMMVIDPNSOURCEMODE@@QEBAXQEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODESET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeFunctionalPath@DMMVIDPNPRESENTPATH@@QEBAJQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetTextInfo@DMMVIDPNSOURCEMODE@@QEBAPEBW4_D3DKMDT_TEXT_RENDERING_FORMAT@@XZ
 */

void __fastcall DMMVIDPNSOURCEMODE::Serialize(DMMVIDPNSOURCEMODE *this, struct _D3DKMDT_VIDPN_SOURCE_MODE *const a2)
{
  a2->Id = *((_DWORD *)this + 6);
  a2->Type = *((_DWORD *)this + 18);
  if ( *((_DWORD *)this + 18) != 1 )
  {
    if ( *((_DWORD *)this + 18) == 2 )
    {
      a2->Format.Text = *DMMVIDPNSOURCEMODE::GetTextInfo(this);
      return;
    }
    if ( (unsigned int)(*((_DWORD *)this + 18) - 3) >= 2 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, *((int *)this + 18));
      WdLogGlobalForLineNumber = 228;
      return;
    }
  }
  a2->Format.Graphics = *DMMVIDPNSOURCEMODE::GetGraphicsInfo(this);
}
