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
  unsigned int v1; // edi
  __int64 v2; // rax
  struct HOBJ__ **v3; // rbx
  bool v4; // cc
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp-19h] BYREF
  int v7; // [rsp+38h] [rbp-11h]
  char v8; // [rsp+3Dh] [rbp-Ch]
  _DWORD v9[2]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v10; // [rsp+58h] [rbp+Fh]
  __int128 v11; // [rsp+60h] [rbp+17h]
  __int128 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+80h] [rbp+37h]
  int v14; // [rsp+88h] [rbp+3Fh]
  int v15; // [rsp+8Ch] [rbp+43h]
  __int64 v16; // [rsp+90h] [rbp+47h]
  __int64 v17; // [rsp+98h] [rbp+4Fh]

  v17 = 0LL;
  v15 = 0;
  v14 = 0;
  v16 = 0LL;
  v13 = 0LL;
  v1 = a1;
  v11 = 0LL;
  v12 = 0LL;
  v2 = HmgShareLockEx(a1, 7, 0);
  v10 = v2;
  v3 = (struct HOBJ__ **)v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(v2 + 8) <= 1u;
    v9[1] = *(_DWORD *)(v2 + 96);
    v9[0] = *(_DWORD *)(v2 + 92);
    if ( v4 && (*(_BYTE *)(v2 + 14) & 0x40) != 0 )
    {
      HANDLELOCK::HANDLELOCK((__int64)&v6, v1, 1);
      if ( v7 )
      {
        if ( (*(_DWORD *)(v6 + 8) & 0xFFFFFFFE) == 0x80000012 )
        {
          HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
          if ( ((_DWORD)v3[11] & 1) == 0 && HmgRemoveObjectImpl(*v3, 0, 1, 2, 7, 0LL) )
          {
            PATH_CORE::vFreeBlocks((char **)v3 + 3);
            FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(v3);
            v10 = 0LL;
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v5) + 88) + 1756LL));
          }
          goto LABEL_11;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
      }
      v8 = 1;
LABEL_11:
      HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
    }
  }
  EPATHOBJGC::~EPATHOBJGC((EPATHOBJGC *)v9);
}
