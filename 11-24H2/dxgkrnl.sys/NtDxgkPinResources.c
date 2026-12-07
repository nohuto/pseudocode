/*
 * XREFs of NtDxgkPinResources
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtDxgkPinResources(struct _D3DKMT_PINRESOURCES *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rbx

  v3 = DxgkPinResourcesInternal(a1, a2, a3);
  if ( v3 == -1073741811 )
  {
    if ( byte_14016A1C7 )
    {
      Current = DXGPROCESS::GetCurrent();
      v6 = (__int64)Current;
      if ( !Current || (*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 232LL))() )
      {
        DxgCreateLiveDumpWithWdLogs(0x193u, 2062LL, (__int64)KeGetCurrentThread(), v6, 0LL, 0);
        byte_14016A1C7 = 0;
      }
    }
  }
  return v3;
}
