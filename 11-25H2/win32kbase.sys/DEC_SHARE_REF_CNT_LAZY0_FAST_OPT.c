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
  __int64 v5; // r9
  _DWORD *v6; // rax
  unsigned int *v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  __int16 v9; // [rsp+34h] [rbp-14h]
  struct Gre::Base::SESSION_GLOBALS *v10; // [rsp+38h] [rbp-10h]

  if ( a2 )
  {
    v3 = *a2;
    if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt(a1, (struct _BASEOBJECT *)a2, 0LL) == 1 )
    {
      v4 = 0;
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      v10 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v7, v3, 16);
      if ( v8 )
      {
        v6 = (_DWORD *)*((_QWORD *)GdiHandleManager::GetEntryObject(*((GdiHandleManager **)v10 + 709), *v7) + 6);
        if ( v6 )
        {
          v4 = *v6 & 2;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
      }
      if ( v4 )
      {
        bDeleteBrush(v3, 0LL, 0LL, v5);
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
    }
  }
}
