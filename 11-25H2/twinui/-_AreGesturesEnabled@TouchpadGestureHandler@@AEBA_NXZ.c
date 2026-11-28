/*
 * XREFs of ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x180085778
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180085230 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000973C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall TouchpadGestureHandler::_AreGesturesEnabled(TouchpadGestureHandler *this)
{
  unsigned __int32 v1; // eax
  const char *v2; // r9
  ULONG v3; // ecx
  ULONG v4; // edx
  int v5; // eax
  char v7; // cl
  const char *BufferSize; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  ULONG v10; // [rsp+40h] [rbp+10h] BYREF
  int v11; // [rsp+44h] [rbp+14h]
  ULONG ChangeStamp; // [rsp+48h] [rbp+18h] BYREF
  int Buffer; // [rsp+50h] [rbp+20h] BYREF

  v11 = HIDWORD(this);
  ChangeStamp = 0;
  Buffer = 1;
  v10 = 4;
  v1 = NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_ACTIVE, 0LL, 0LL, &ChangeStamp, &Buffer, &v10);
  v2 = (const char *)v1;
  LODWORD(v2) = v1 | 0x10000000;
  if ( (int)((v1 | 0x10000000) + 0x80000000) >= 0 && (_DWORD)v2 != -805306333 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      v2);
    return 1;
  }
  v3 = ChangeStamp;
  if ( ChangeStamp )
  {
    v4 = v10;
    if ( v10 == 4 )
    {
      v5 = Buffer;
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)0x8000FFFFLL,
        (__int64)"Inconsistent state data size in wnf_query",
        BufferSize);
      v4 = v10;
      v5 = 0;
      v3 = ChangeStamp;
    }
    if ( v3 && v4 == 4 )
    {
      v7 = 1;
      goto LABEL_6;
    }
  }
  else
  {
    v5 = Buffer;
  }
  v7 = 0;
LABEL_6:
  if ( v7 )
    return v5 == 0;
  return 1;
}
