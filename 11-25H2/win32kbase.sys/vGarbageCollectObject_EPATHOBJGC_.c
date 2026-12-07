/*
 * XREFs of ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1EPATHOBJGC@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<EPATHOBJGC>(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct HOBJ__ **v6; // rbx
  bool v7; // cc
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // [rsp+30h] [rbp-19h] BYREF
  int v19; // [rsp+38h] [rbp-11h]
  char v20; // [rsp+3Dh] [rbp-Ch]
  _DWORD v21[2]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v22; // [rsp+58h] [rbp+Fh]
  __int128 v23; // [rsp+60h] [rbp+17h]
  __int128 v24; // [rsp+70h] [rbp+27h]
  __int64 v25; // [rsp+80h] [rbp+37h]
  int v26; // [rsp+88h] [rbp+3Fh]
  int v27; // [rsp+8Ch] [rbp+43h]
  __int64 v28; // [rsp+90h] [rbp+47h]
  __int64 v29; // [rsp+98h] [rbp+4Fh]

  v29 = 0LL;
  v27 = 0;
  v26 = 0;
  v28 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v2 = HmgShareLockEx(a1, 7, 0);
  v22 = v2;
  v6 = (struct HOBJ__ **)v2;
  if ( v2 )
  {
    v7 = *(_DWORD *)(v2 + 8) <= 1u;
    v21[1] = *(_DWORD *)(v2 + 96);
    v21[0] = *(_DWORD *)(v2 + 92);
    if ( v7 && (*(_BYTE *)(v2 + 14) & 0x40) != 0 )
    {
      HANDLELOCK::HANDLELOCK((__int64)&v18, a1, 1LL, v5);
      if ( v19 )
      {
        if ( (*(_DWORD *)(v18 + 8) & 0xFFFFFFFE) == 0x80000012 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v18);
          if ( ((_DWORD)v6[11] & 1) == 0 && HmgRemoveObjectImpl(*v6, 0LL, 1LL, 2LL, 7, 0LL) )
          {
            PATH_CORE::vFreeBlocks((char **)v6 + 3, v8, v9, v10);
            FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(v6, v11, v12, v13);
            v22 = 0LL;
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v15, v14, v16, v17) + 88)
                                                            + 1756LL));
          }
          goto LABEL_11;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v18);
      }
      v20 = 1;
LABEL_11:
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v18);
    }
  }
  EPATHOBJGC::~EPATHOBJGC((EPATHOBJGC *)v21, v3, v4, v5);
}
