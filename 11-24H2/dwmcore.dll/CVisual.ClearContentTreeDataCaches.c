/*
 * XREFs of ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 * Callers:
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessSetShadow@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETSHADOW@@@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 */

void __fastcall CVisual::ClearContentTreeDataCaches(CVisual *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 i; // rdi
  __int64 v6; // r8
  __int64 v7; // rax
  _BYTE *v8; // rdx
  _QWORD ***v9; // rbx
  unsigned int j; // ecx
  _QWORD **v11; // rbx
  _QWORD *k; // rdi

  v1 = *((_QWORD *)this + 43);
  v3 = (*((_QWORD *)this + 44) - v1) >> 4;
  if ( v3 )
  {
    v4 = 16 * v3;
    for ( i = v4 + v1; v1 != i; v1 += 16LL )
    {
      wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)(v1 + 8));
    }
    *((_QWORD *)this + 44) -= v4;
  }
  v6 = *((_QWORD *)this + 29);
  if ( *(int *)v6 < 0 )
  {
    v7 = *(unsigned int *)(v6 + 4);
    v8 = (_BYTE *)(v6 + 8);
    v9 = 0LL;
    for ( j = 0; j < (unsigned int)v7; ++v8 )
    {
      if ( *v8 == 1 )
      {
        break;
      }
      ++j;
    }
    if ( j < (unsigned int)v7 )
    {
      v9 = (_QWORD ***)(v7 + 15 + v6 + 8LL * j - (((_BYTE)v7 + 15) & 7));
    }
    v11 = *v9;
    if ( v11 )
    {
      for ( k = *v11; k != v11; k = (_QWORD *)*k )
      {
        detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear(k - 42);
      }
    }
  }
}
