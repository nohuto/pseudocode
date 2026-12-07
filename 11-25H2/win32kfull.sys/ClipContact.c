/*
 * XREFs of ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 * Callers:
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     xxxTouchTargetWindow
 * Callees:
 *     TouchTargetingClipContact
 */

void __fastcall ClipContact(struct tagWND *a1, RECT *a2, int a3, const struct tagRECT *a4)
{
  __int64 v4; // rax
  __int64 v8; // rsi
  int RegionData; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  RECT *v12; // rbx
  int right; // eax
  RECT *v14; // rdi
  __int64 v15; // rsi
  RECT rcSrc1; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_QWORD *)a1 + 5);
  v8 = *(_QWORD *)(v4 + 168);
  if ( v8 )
  {
    RegionData = GreGetRegionData(*(_QWORD *)(v4 + 168), 0LL, 0LL);
    v10 = RegionData;
    if ( RegionData > 0 )
    {
      v11 = Win32AllocPoolZInit(RegionData, 1920103253LL);
      v12 = (RECT *)v11;
      if ( v11 )
      {
        if ( (unsigned int)GreGetRegionData(v8, v10, v11) )
        {
          right = v12->right;
          v14 = v12 + 2;
          if ( right > 0 )
          {
            v15 = (unsigned int)right;
            do
            {
              rcSrc1 = *v14;
              TouchTargetingClipContact(&rcSrc1, a2, a3, a4);
              ++v14;
              --v15;
            }
            while ( v15 );
          }
        }
        Win32FreePool(v12);
      }
    }
  }
  else
  {
    rcSrc1 = *(RECT *)(v4 + 88);
    TouchTargetingClipContact(&rcSrc1, a2, a3, a4);
  }
}
