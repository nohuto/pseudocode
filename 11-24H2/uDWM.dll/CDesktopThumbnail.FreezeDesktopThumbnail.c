/*
 * XREFs of ?FreezeDesktopThumbnail@CDesktopThumbnail@@SAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?FreezeDesktopThumbnail@CPerMonitorDesktopThumbnail@@QEAAJ_N@Z
 *     ?GetDesktopThumbnail@CDesktopThumbnail@@SAJPEAPEAV1@@Z
 *     ?GetPerMonitorDesktopThumbnail@CDesktopThumbnail@@QEAAJUtagRECT@@PEAPEAVCPerMonitorDesktopThumbnail@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDesktopId@CDesktopThumbnailBase@@QEAAJ_K@Z
 */

__int64 __fastcall CDesktopThumbnail::FreezeDesktopThumbnail(struct CWindowData *a1, char a2)
{
  CBaseObject *v3; // rdi
  signed __int32 DesktopThumbnail; // eax
  unsigned __int32 v6; // ebx
  signed __int32 v7; // eax
  signed __int32 PerMonitorDesktopThumbnail; // eax
  signed __int32 v9; // eax
  RECT rc; // [rsp+30h] [rbp-38h] BYREF
  CDesktopThumbnailBase *v12; // [rsp+80h] [rbp+18h] BYREF
  CBaseObject *v13; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  DesktopThumbnail = CDesktopThumbnail::GetDesktopThumbnail(&v12);
  v6 = DesktopThumbnail;
  if ( DesktopThumbnail < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DesktopThumbnail, 0xF1u, 0LL);
  }
  else
  {
    v7 = CDesktopThumbnailBase::SetDesktopId(v12, *((_QWORD *)a1 + 17));
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xF2u, 0LL);
      return v6;
    }
    rc = 0LL;
    PerMonitorDesktopThumbnail = CDesktopThumbnail::GetPerMonitorDesktopThumbnail(v12, &rc, &v13);
    v6 = PerMonitorDesktopThumbnail;
    if ( PerMonitorDesktopThumbnail < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, PerMonitorDesktopThumbnail, 0xF4u, 0LL);
      v3 = v13;
    }
    else
    {
      v3 = v13;
      v9 = CPerMonitorDesktopThumbnail::FreezeDesktopThumbnail(v13, a2);
      v6 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xF5u, 0LL);
      }
    }
  }
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  return v6;
}
