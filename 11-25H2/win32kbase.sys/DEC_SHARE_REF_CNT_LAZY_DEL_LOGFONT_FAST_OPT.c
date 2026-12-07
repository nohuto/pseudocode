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
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  __int16 v10; // [rsp+2Ch] [rbp-1Ch]
  GdiHandleManager **v11; // [rsp+30h] [rbp-18h]

  if ( a2 )
  {
    v2 = *a2;
    if ( (unsigned __int16)HmgDecrementShareReferenceCountExFastOpt(
                             (struct Gre::Base::SESSION_GLOBALS *)a1,
                             (struct _BASEOBJECT *)a2,
                             0LL) == 1 )
    {
      v8 = 0LL;
      v9 = 0;
      v10 = 0;
      v11 = a1;
      HANDLELOCK::bLockHobj((HANDLELOCK *)&v8, v2, 10);
      if ( v9 )
      {
        EntryObject = GdiHandleManager::GetEntryObject(v11[709], *v8);
        v5 = *((_BYTE *)GdiHandleManager::GetEntryFromObject(a1[709], EntryObject) + 15);
        HANDLELOCK::vUnlock((HANDLELOCK *)&v8);
        if ( (v5 & 2) != 0 )
        {
          bDeleteFont((__int64)v2, 0LL, v6, v7);
        }
      }
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v8);
    }
  }
}
