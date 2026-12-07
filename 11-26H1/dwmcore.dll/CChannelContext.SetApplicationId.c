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
  size_t *v4; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rbx
  unsigned __int16 *v7; // rax
  CProcessAttribution *v8; // rcx
  const unsigned __int16 *v9; // rdx

  operator delete(this[9]);
  this[9] = 0LL;
  if ( a2 )
  {
    v4 = a2;
    v5 = 151LL;
    do
    {
      if ( !*(_WORD *)v4 )
      {
        break;
      }
      v4 = (size_t *)((char *)v4 + 2);
      --v5;
    }
    while ( v5 );
    if ( v5 )
    {
      v6 = ((151 - v5) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)) + 1;
      v7 = (unsigned __int16 *)operator new[](saturated_mul(v6, 2uLL));
      this[9] = v7;
      StringCchCopyW(v7, v6, a2);
    }
  }
  v8 = (CProcessAttribution *)this[8];
  if ( v8 )
  {
    v9 = (const unsigned __int16 *)this[9];
    if ( v9 )
    {
      CProcessAttribution::SetApplicationId(v8, v9);
    }
  }
  return 0LL;
}
