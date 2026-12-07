/*
 * XREFs of ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::OnHostReady(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbp
  __int64 i; // rdi
  struct PFF *j; // rcx
  struct PFF *v9; // rax
  struct PFF *v10; // rsi
  _KEVENT *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  v3 = *(_QWORD *)(SessionState + 96) + 4872LL;
  if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)(SessionState + 96) + 24224LL)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24290LL) || *(_QWORD *)(v3 + 19312) != 1LL )
    {
      SEMOBJ<17>::SEMOBJ<17>(&v13, v3);
      v6 = *(_QWORD *)(v3 + 15544);
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v6 + 24); i = (unsigned int)(i + 1) )
      {
        for ( j = *(struct PFF **)(v6 + 8 * i + 40); ; j = (struct PFF *)*((_QWORD *)v10 + 1) )
        {
          v9 = SkipInvalidPff(j);
          v10 = v9;
          if ( !v9 )
          {
            break;
          }
          UmfdHostLifeTimeManager::TryResurrectPffApcRoutine(0LL, *((_BYTE **)v9 + 11), v9);
        }
      }
      v11 = *(_KEVENT **)(v3 + 19352);
      *(_BYTE *)(v3 + 19418) = 1;
      KeSetEvent(v11, 0, 0);
      KeSetEvent(*(PRKEVENT *)(v3 + 19360), 0, 0);
      SEMOBJ<17>::vUnlock(&v13, v12);
    }
    else
    {
      KeSetEvent(*(PRKEVENT *)(v3 + 19368), 0, 0);
      KeWaitForSingleObject(*(PVOID *)(v3 + 19360), Executive, 0, 0, 0LL);
    }
  }
}
