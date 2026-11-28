/*
 * XREFs of ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1800851B4
 * Callers:
 *     ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1800C26E0 (-s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180085230 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_ProcessInteractionContextOutput(
        TouchpadGestureInputProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  int v2; // eax
  TouchpadGestureHandler *v3; // rcx
  __int64 (__fastcall *v4)(TouchpadGestureHandler *__hidden, const struct InteractionContextOutputInfo *, const struct INTERACTION_CONTEXT_OUTPUT *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]

  v9 = *((_DWORD *)this + 8);
  v2 = *((_DWORD *)this + 10);
  v3 = (TouchpadGestureHandler *)*((_QWORD *)this + 2);
  v10 = v2;
  v4 = *(__int64 (__fastcall **)(TouchpadGestureHandler *__hidden, const struct InteractionContextOutputInfo *, const struct INTERACTION_CONTEXT_OUTPUT *))(*(_QWORD *)v3 + 24LL);
  if ( v4 == TouchpadGestureHandler::ProcessInteractionContextOutput )
    v5 = TouchpadGestureHandler::ProcessInteractionContextOutput(
           v3,
           (const struct InteractionContextOutputInfo *)&v9,
           a2);
  else
    v5 = v4(v3, (const struct InteractionContextOutputInfo *)&v9, a2);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13D,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
