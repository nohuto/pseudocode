/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GreDCSelectBrush
 *     GrepDeleteDC
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bDeleteBrush
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY0_FAST_OPT(struct Gre::Base::SESSION_GLOBALS *a1, struct HOBJ__ **a2)
{
  struct HOBJ__ *v3; // rsi
  int v4; // edi
  _DWORD *v5; // rax
  unsigned int *v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  __int16 v8; // [rsp+34h] [rbp-14h]
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+38h] [rbp-10h]

  if ( a2 )
  {
    v3 = *a2;
    if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt(a1, (struct _BASEOBJECT *)a2, 0LL) == 1 )
    {
      v4 = 0;
      v6 = 0LL;
      v7 = 0;
      v8 = 0;
      v9 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v6, v3, 16);
      if ( v7 )
      {
        v5 = (_DWORD *)*((_QWORD *)GdiHandleManager::GetEntryObject(*((GdiHandleManager **)v9 + 709), *v6) + 6);
        if ( v5 )
        {
          v4 = *v5 & 2;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
      }
      if ( v4 )
      {
        bDeleteBrush(v3, 0, 0);
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
    }
  }
}
