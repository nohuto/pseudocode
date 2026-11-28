/*
 * XREFs of ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x180092100
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180091120 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180152070 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::_ProfferToBrowser(CDUIViewFrame *this, char a2)
{
  _DWORD *v2; // rbx
  unsigned __int64 v4; // rbx
  char *v5; // rsi

  v2 = (_DWORD *)((char *)this + 296);
  if ( a2 )
  {
    if ( !*v2 )
    {
      *v2 = 1;
      v4 = ((unsigned __int64)this + 56) & -(__int64)(this != 0LL);
      IUnknown_ProfferService(*((_QWORD *)this + 13), &IID_IFrameManager, v4, (char *)this + 288);
      IUnknown_ProfferService(*((_QWORD *)this + 13), &SID_PerLayoutPropertyBag, v4, (char *)this + 292);
    }
  }
  else if ( *v2 )
  {
    if ( *((_DWORD *)this + 72) )
    {
      IUnknown_ProfferService(*((_QWORD *)this + 13), &IID_IFrameManager, 0LL, (char *)this + 288);
      v5 = (char *)this + 296;
    }
    else
    {
      v5 = (char *)this + 296;
    }
    if ( *((_DWORD *)this + 73) )
    {
      IUnknown_ProfferService(*((_QWORD *)this + 13), &SID_PerLayoutPropertyBag, 0LL, (char *)this + 292);
      v2 = v5;
    }
    *v2 = 0;
  }
}
