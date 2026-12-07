/*
 * XREFs of GreDCSelectBrush
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBrush@@YAPEAUHBRUSH__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     GreSelectBrush
 * Callees:
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?HmgShareLockCheck2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     GreSetSolidBrushLight
 */

__int64 __fastcall GreDCSelectBrush(__int64 a1, struct HOBJ__ *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  struct _BASEOBJECT *v6; // rdi
  __int64 v7; // r14
  __int64 SessionState; // rax
  __int64 v9; // rcx
  struct HOBJ__ **v10; // rbx
  __int64 v11; // rax
  _DWORD *v12; // rbx
  int v14; // edx

  v4 = 0LL;
  W32GetSessionState(a1);
  if ( a1 )
  {
    v6 = *(struct _BASEOBJECT **)(a1 + 136);
    v7 = a1 + 976;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 976) + 160LL);
    if ( a2 != *(struct HOBJ__ **)v6 )
    {
      SessionState = W32GetSessionState(v5);
      v6 = HmgShareLockCheck2(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), a2, 16);
      if ( v6 )
      {
        v10 = *(struct HOBJ__ ***)(a1 + 136);
        v11 = W32GetSessionState(v9);
        DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v11 + 88), v10);
        *(_DWORD *)(*(_QWORD *)v7 + 152LL) |= 1u;
        *(_QWORD *)(a1 + 136) = v6;
      }
      else
      {
        v4 = 0LL;
      }
    }
    if ( v6 )
    {
      if ( v4 )
      {
        v12 = (_DWORD *)*((_QWORD *)v6 + 6);
        if ( v12 != (_DWORD *)((char *)v6 + 72) )
        {
          v14 = v12[1];
          if ( (*v12 & 4) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)v7 + 152LL) |= 1u;
            GreSetSolidBrushLight((__int64)v6, v14, 0);
            *v12 &= ~4u;
          }
        }
      }
      *(_QWORD *)(*(_QWORD *)v7 + 160LL) = a2;
      *(_DWORD *)(*(_QWORD *)v7 + 152LL) &= ~0x1000u;
    }
  }
  return v4;
}
