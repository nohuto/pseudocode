/*
 * XREFs of ?GetTypeString@CMtPtLocal@@UEAAXPEAGK@Z @ 0x1805C34B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800B5644 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMtPtLocal::GetTypeString(CMtPtLocal *this, unsigned __int16 *a2, int a3)
{
  _QWORD *v6; // rcx
  UINT v7; // r10d
  const WCHAR *v8; // rax
  UINT DriveTypeW; // ebx
  unsigned __int16 v10; // ax
  UINT v11; // ebx
  UINT v12; // ebx
  UINT v13; // ebx
  UINT v14; // ebx

  *a2 = 0;
  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v8 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v6 + 568LL))(v6);
    DriveTypeW = GetDriveTypeW(v8);
    v10 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
    v11 = DriveTypeW - 2;
    if ( !v11 )
    {
      if ( (unsigned __int16)(v10 - 65) <= 1u )
      {
        v7 = 9310;
      }
      else if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 440LL))(this) )
      {
        v7 = 38306;
      }
      else
      {
        v7 = (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 448LL))(this) != 0 ? 38307 : 9309;
      }
      goto LABEL_31;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v7 = 9319;
        goto LABEL_31;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v7 = 9317;
        goto LABEL_31;
      }
      if ( v14 == 1 )
      {
        v7 = 9318;
LABEL_31:
        LoadStringW(g_hinst, v7, a2, a3);
        return;
      }
    }
    v7 = 9315;
    goto LABEL_31;
  }
  switch ( *(_DWORD *)(v6[72] + 36LL) )
  {
    case 1:
    case 2:
      v7 = 9310;
      break;
    case 4:
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v6 + 440LL))(v6) )
        v7 = 38306;
      else
        v7 = (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 448LL))(this) != 0 ? 38307 : 9309;
      break;
    case 8:
      v7 = 9315;
      break;
    case 0x10:
      v7 = 9317;
      break;
    case 0x20:
      v7 = 9376;
      break;
  }
  if ( v7 )
    goto LABEL_31;
}
