/*
 * XREFs of ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x180251200
 * Callers:
 *     ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802508B0 (-MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x1802506B8 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x18037339C (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

char __fastcall CRearrangeBehavior::_CheckForAutoScroll(CRearrangeBehavior *this, struct tagPOINT *a2)
{
  DirectUI::Element *v3; // rcx
  char v5; // di
  struct DirectUI::Element *TopLevel; // rax
  int AutoScrollRegionForPoint; // eax
  int v8; // ebp
  char v9; // si
  int v10; // ecx
  DirectUI::Element *v12; // rcx
  int v13; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-60h] BYREF
  void *v15; // [rsp+30h] [rbp-58h]
  char v16; // [rsp+38h] [rbp-50h]
  int v17; // [rsp+48h] [rbp-40h]
  bool v18; // [rsp+4Ch] [rbp-3Ch]
  char v19; // [rsp+4Dh] [rbp-3Bh]
  tagPOINT Points[2]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  *(_OWORD *)&Points[0].x = 0LL;
  v5 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) < 0 )
    return v5;
  v13 = 0;
  AutoScrollRegionForPoint = CRearrangeBehavior::GetAutoScrollRegionForPoint((__int64)this, (int *)a2, &v13);
  v8 = v13;
  v9 = AutoScrollRegionForPoint == 0;
  if ( AutoScrollRegionForPoint == 2 )
  {
    if ( !*((_BYTE *)this + 50) )
      return v5;
LABEL_12:
    v12 = (DirectUI::Element *)*((_QWORD *)this + 5);
    *((_BYTE *)this + 129) = 0;
    v15 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    v17 = v8;
    v18 = AutoScrollRegionForPoint == 0;
    v19 = v5;
    DirectUI::Element::FireEvent(v12, (struct DirectUI::Event *)v14, 1, 0);
    if ( v16 )
    {
      *((_DWORD *)this + 26) = v8;
      *((_BYTE *)this + 108) = v9;
      *((_BYTE *)this + 50) = v5;
    }
    return v5;
  }
  v5 = 1;
  if ( *((_BYTE *)this + 108) == v9 )
  {
    v10 = *((_DWORD *)this + 26) - v13;
    if ( v10 < 0 )
      v10 = v13 - *((_DWORD *)this + 26);
    if ( v10 <= 5 )
      return *((_BYTE *)this + 50);
  }
  if ( !*((_BYTE *)this + 129) || !*((_BYTE *)this + 50) )
    goto LABEL_12;
  return v5;
}
