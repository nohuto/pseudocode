/*
 * XREFs of ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18024F640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18024F340 (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x18037267C (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::GestureDetected(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  struct DirectUI::Element *TopLevel; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  tagPOINT Points[2]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)&Points[0].x = 0LL;
  *a6 = 1;
  TopLevel = DirectUI::Element::GetTopLevel(*(DirectUI::Element **)(a1 + 24));
  DUI_GetElementScreenBounds(TopLevel, Points);
  LODWORD(v9) = a5 - Points[0].x;
  HIDWORD(v9) = HIDWORD(a5) - Points[0].y;
  if ( a2 <= 12 )
  {
    if ( a2 == 12 )
      goto LABEL_9;
    if ( a2 )
    {
      if ( a2 == 7 )
      {
LABEL_8:
        *(_BYTE *)(a1 + 32) = 1;
        goto LABEL_9;
      }
      if ( a2 != 8 )
      {
        if ( a2 != 9 )
        {
          if ( a2 == 11 )
            goto LABEL_8;
LABEL_16:
          *a6 = 0;
          return;
        }
        goto LABEL_20;
      }
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  if ( a2 != 13 )
  {
    if ( a2 == 14 )
    {
LABEL_20:
      if ( *(_BYTE *)(a1 + 33) )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 16) + 184LL))(a1 - 16, a1 + 44, 0LL);
      goto LABEL_19;
    }
    if ( a2 == 15 )
    {
LABEL_18:
      CRearrangeBehavior::CancelActiveRearrange((CRearrangeBehavior *)(a1 - 16));
LABEL_19:
      *(_BYTE *)(a1 + 32) = 0;
      return;
    }
    if ( (unsigned int)(a2 - 16) >= 2 )
      goto LABEL_16;
LABEL_17:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v9);
    return;
  }
LABEL_9:
  if ( !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)(a1 - 16) + 160LL))(
      a1 - 16,
      &v9,
      (unsigned int)(a2 - 12) > 1 ? 3 : 0,
      a2 != 13 ? 3 : 0);
}
