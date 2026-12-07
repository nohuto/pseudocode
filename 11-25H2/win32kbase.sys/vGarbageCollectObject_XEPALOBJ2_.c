/*
 * XREFs of ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??0XEPALOBJ2@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1XEPALOBJ2@@QEAA@XZ
 *     ?bGarbageCollect@XEPALOBJ2@@QEAA_NXZ
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<XEPALOBJ2>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+28h] [rbp-38h]
  char v13; // [rsp+2Dh] [rbp-33h]
  struct _BASEOBJECT *v14[5]; // [rsp+38h] [rbp-28h] BYREF

  XEPALOBJ2::XEPALOBJ2((XEPALOBJ2 *)v14);
  v2 = HmgShareLockEx(a1, 8, 0);
  v14[0] = (struct _BASEOBJECT *)v2;
  if ( v2 && *(_DWORD *)(v2 + 8) <= 1u && (*(_BYTE *)(v2 + 14) & 0x40) != 0 )
  {
    HANDLELOCK::HANDLELOCK((__int64)&v11, a1, 1LL, v3);
    if ( v12 )
    {
      if ( (*(_DWORD *)(v11 + 8) & 0xFFFFFFFE) == 0x80000012 )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
        if ( XEPALOBJ2::bGarbageCollect((XEPALOBJ2 *)v14, v4, v5, v6) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88)
                                                          + 1756LL));
        }
        goto LABEL_10;
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
    }
    v13 = 1;
LABEL_10:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
  }
  XEPALOBJ2::~XEPALOBJ2(v14);
}
