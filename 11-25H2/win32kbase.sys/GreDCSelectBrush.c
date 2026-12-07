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

__int64 __fastcall GreDCSelectBrush(__int64 a1, struct HOBJ__ *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct _BASEOBJECT *v11; // rdi
  __int64 v12; // r14
  __int64 SessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct HOBJ__ **v17; // rbx
  __int64 v18; // rax
  _DWORD *v19; // rbx
  __int64 v21; // rdx

  v6 = 0LL;
  W32GetSessionState(a1, a2, a3, a4);
  if ( a1 )
  {
    v11 = *(struct _BASEOBJECT **)(a1 + 136);
    v12 = a1 + 976;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 976) + 160LL);
    if ( a2 != *(struct HOBJ__ **)v11 )
    {
      SessionState = W32GetSessionState(v8, v7, v9, v10);
      v11 = HmgShareLockCheck2(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), a2, 16);
      if ( v11 )
      {
        v17 = *(struct HOBJ__ ***)(a1 + 136);
        v18 = W32GetSessionState(v15, v14, v16, v10);
        DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(*(struct Gre::Base::SESSION_GLOBALS **)(v18 + 88), v17);
        *(_DWORD *)(*(_QWORD *)v12 + 152LL) |= 1u;
        *(_QWORD *)(a1 + 136) = v11;
      }
      else
      {
        v6 = 0LL;
      }
    }
    if ( v11 )
    {
      if ( v6 )
      {
        v19 = (_DWORD *)*((_QWORD *)v11 + 6);
        if ( v19 != (_DWORD *)((char *)v11 + 72) )
        {
          v21 = (unsigned int)v19[1];
          if ( (*v19 & 4) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)v12 + 152LL) |= 1u;
            GreSetSolidBrushLight((__int64)v11, v21, 0LL, v10);
            *v19 &= ~4u;
          }
        }
      }
      *(_QWORD *)(*(_QWORD *)v12 + 160LL) = a2;
      *(_DWORD *)(*(_QWORD *)v12 + 152LL) &= ~0x1000u;
    }
  }
  return v6;
}
