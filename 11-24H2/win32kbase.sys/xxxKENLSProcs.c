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

__int64 __fastcall xxxKENLSProcs(struct _PATHOBJ *a1, struct _CLIPOBJ *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rcx
  _BYTE *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ebx

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 15088) )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 15088);
    if ( *(_QWORD *)(v11 + 8) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 15088);
      v13 = *(_QWORD *)(v12 + 8);
      v16 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v14, v15) + 15088) + 4LL);
      do
      {
        if ( !v16 )
        {
          return 1LL;
        }
        v17 = 132LL * (unsigned int)--v16;
        v18 = (_BYTE *)(v13 + v17);
      }
      while ( *v18 != BYTE2(a1->fl) );
      v19 = (unsigned __int8)v18[1];
      if ( (unsigned __int8)v19 >= 3u )
      {
        v20 = 0;
      }
      else
      {
        v20 = ((__int64 (__fastcall *)(_BYTE *, struct _PATHOBJ *, struct _CLIPOBJ *))funcs_14011A66F[v19])(v18, a1, a2);
        if ( v20 )
        {
          return v20;
        }
      }
      InputTraceLogging::Keyboard::DropInput(12);
      return v20;
    }
  }
  return 1LL;
}
