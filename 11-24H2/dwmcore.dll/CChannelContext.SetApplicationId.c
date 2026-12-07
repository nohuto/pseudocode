/*
 * XREFs of ?SetApplicationId@CChannelContext@@QEAAJPEBG@Z
 * Callers:
 *     ?Channel_SetApplicationId@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SETAPPLICATIONID@@PEBXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?SetApplicationId@CProcessAttribution@@QEAAXPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CChannelContext::SetApplicationId(void **this, size_t *a2)
{
  CProcessAttribution *v4; // rcx
  const unsigned __int16 *v6; // rdx
  size_t *v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int16 *v10; // rax

  operator delete(this[9]);
  this[9] = 0LL;
  if ( a2 )
  {
    v7 = a2;
    v8 = 151LL;
    do
    {
      if ( !*(_WORD *)v7 )
      {
        break;
      }
      v7 = (size_t *)((char *)v7 + 2);
      --v8;
    }
    while ( v8 );
    if ( v8 )
    {
      v9 = ((151 - v8) & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64)) + 1;
      v10 = (unsigned __int16 *)operator new[](saturated_mul(v9, 2uLL));
      this[9] = v10;
      StringCchCopyW(v10, v9, a2);
    }
  }
  v4 = (CProcessAttribution *)this[8];
  if ( v4 )
  {
    v6 = (const unsigned __int16 *)this[9];
    if ( v6 )
    {
      CProcessAttribution::SetApplicationId(v4, v6);
    }
  }
  return 0LL;
}
