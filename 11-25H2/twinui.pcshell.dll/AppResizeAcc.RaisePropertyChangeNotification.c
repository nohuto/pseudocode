/*
 * XREFs of ?RaisePropertyChangeNotification@AppResizeAcc@@AEAAXH@Z
 * Callers:
 *     ?SetDropEffect@AppResizeAcc@@UEAAXPEBG@Z
 * Callees:
 *     ?AddPendingNotification@AppResizeAcc@@AEAAJHAEBUtagVARIANT@@@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 */

void __fastcall AppResizeAcc::RaisePropertyChangeNotification(AppResizeAcc *this, int a2)
{
  const WCHAR *v4; // rcx
  int inited; // eax
  const unsigned __int16 *v6; // rcx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF
  PCWSTR prgsz; // [rsp+60h] [rbp+18h] BYREF

  memset(&pvarg, 0, sizeof(pvarg));
  VariantInit(&pvarg);
  if ( a2 == 30139 )
  {
    v6 = &pvData;
    if ( *((_QWORD *)this + 12) )
    {
      v6 = (const unsigned __int16 *)*((_QWORD *)this + 12);
    }
    inited = InitVariantFromString(v6, &pvarg);
  }
  else
  {
    if ( a2 != 30140 )
    {
      return;
    }
    v4 = &pvData;
    if ( *((_QWORD *)this + 12) )
    {
      v4 = (const WCHAR *)*((_QWORD *)this + 12);
    }
    prgsz = v4;
    inited = InitVariantFromStringArray(&prgsz, 1u, &pvarg);
  }
  if ( inited >= 0 && (int)AppResizeAcc::AddPendingNotification(this, a2, &pvarg) < 0 )
  {
    VariantClear(&pvarg);
  }
}
