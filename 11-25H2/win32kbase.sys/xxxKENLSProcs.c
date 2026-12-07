/*
 * XREFs of xxxKENLSProcs
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?KbdNlsFuncTypeAlt@@YAHPEAU_VK_TO_FUNCTION_TABLE@@PEAUtagKE@@_K@Z
 *     ?KbdNlsFuncTypeNormal@@YAHPEAU_VK_TO_FUNCTION_TABLE@@PEAUtagKE@@_K@Z
 *     ?StubDispFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxKENLSProcs(struct _PATHOBJ *a1, struct _CLIPOBJ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // edx
  __int64 v13; // rcx
  _BYTE *v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // ebx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 15088)
    && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 15088) + 8LL) )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 15088);
    v10 = *(_QWORD *)(v9 + 8);
    v12 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v11) + 15088) + 4LL);
    do
    {
      if ( !v12 )
      {
        return 1LL;
      }
      v13 = 132LL * (unsigned int)--v12;
      v14 = (_BYTE *)(v10 + v13);
    }
    while ( *v14 != BYTE2(a1->fl) );
    v15 = (unsigned __int8)v14[1];
    if ( (unsigned __int8)v15 >= 3u )
    {
      v16 = 0;
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(_BYTE *, struct _PATHOBJ *, struct _CLIPOBJ *))funcs_14011760F[v15])(v14, a1, a2);
      if ( v16 )
      {
        return v16;
      }
    }
    InputTraceLogging::Keyboard::DropInput(12);
    return v16;
  }
  return 1LL;
}
