/*
 * XREFs of ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 * Callers:
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT@@YAXPEAVLFONT@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     GrepDeleteDC
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bDeleteFont
 */

void __fastcall DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT(GdiHandleManager **a1, struct HOBJ__ **a2)
{
  struct HOBJ__ *v2; // rdi
  struct OBJECT *EntryObject; // rax
  char v5; // bl
  unsigned int *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int16 v8; // [rsp+2Ch] [rbp-1Ch]
  GdiHandleManager **v9; // [rsp+30h] [rbp-18h]

  if ( a2 )
  {
    v2 = *a2;
    if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt(
                             (struct Gre::Base::SESSION_GLOBALS *)a1,
                             (struct _BASEOBJECT *)a2,
                             0LL) == 1 )
    {
      v6 = 0LL;
      v7 = 0;
      v8 = 0;
      v9 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v6, v2, 10);
      if ( v7 )
      {
        EntryObject = GdiHandleManager::GetEntryObject(v9[709], *v6);
        v5 = *((_BYTE *)GdiHandleManager::GetEntryFromObject(a1[709], EntryObject) + 15);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
        if ( (v5 & 2) != 0 )
        {
          bDeleteFont((__int64)v2, 0);
        }
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
    }
  }
}
