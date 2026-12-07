/*
 * XREFs of ?IsHigherProprity@COverlayContext@@CA_NAEBVOverlayPlaneInfo@1@0@Z
 * Callers:
 *     ?FindHighestPriorityOverlayCandidateIndex@COverlayContext@@CAHAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 *     ?FindLowestPriorityOverlayCandidateIndex@COverlayContext@@CAHAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ?GetColorChannelDepth@@YAIW4DXGI_FORMAT@@@Z
 *     ?IsColorSpaceStudio@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsDXGIColorSpaceRec2020@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsRevokable@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall COverlayContext::IsHigherProprity(
        const struct COverlayContext::OverlayPlaneInfo *this,
        const struct COverlayContext::OverlayPlaneInfo *a2)
{
  char v4; // bl
  char v5; // al
  char IsRevokable; // bl
  char v7; // al
  char v9; // bl
  char v10; // al
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  char v14; // al
  char v15; // al
  int v16; // r9d
  char v17; // r8
  __int64 v18; // rax
  enum DXGI_FORMAT *v19; // rax
  unsigned int ColorChannelDepth; // ebx
  __int64 v21; // rax
  enum DXGI_FORMAT *v22; // rax
  unsigned int v23; // eax
  _BYTE v24[16]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 144LL))(*((_QWORD *)this + 2));
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 2) + 144LL))(*((_QWORD *)a2 + 2));
  if ( v4 )
  {
    if ( !v5 )
    {
      return 1;
    }
  }
  else if ( v5 )
  {
    return 0;
  }
  if ( CDeviceManager::s_bXbox )
  {
    v9 = IsDXGIColorSpaceRec2020((enum DXGI_COLOR_SPACE_TYPE)*((_DWORD *)this + 27));
    v10 = IsDXGIColorSpaceRec2020((enum DXGI_COLOR_SPACE_TYPE)*((_DWORD *)a2 + 27));
    if ( v9 )
    {
      if ( !v10 )
      {
        return 1;
      }
    }
    else if ( v10 )
    {
      return 0;
    }
    IsColorSpaceStudio(*((_DWORD *)this + 27));
    v15 = IsColorSpaceStudio(*((_DWORD *)a2 + 27));
    if ( v17 )
    {
      if ( !v15 )
      {
        return 1;
      }
    }
    else if ( v15 )
    {
      return 0;
    }
    if ( *((_DWORD *)this + 27) )
    {
      if ( !v16 )
      {
        return 1;
      }
    }
    else if ( v16 )
    {
      return 0;
    }
    v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
    v19 = (enum DXGI_FORMAT *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, v24);
    ColorChannelDepth = GetColorChannelDepth(*v19);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 2) + 48LL))(*((_QWORD *)a2 + 2));
    v22 = (enum DXGI_FORMAT *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 24LL))(v21, v24);
    v23 = GetColorChannelDepth(*v22);
    if ( ColorChannelDepth > v23 )
    {
      return 1;
    }
    if ( ColorChannelDepth < v23 )
    {
      return 0;
    }
  }
  IsRevokable = COverlayContext::OverlayPlaneInfo::IsRevokable(this);
  v7 = COverlayContext::OverlayPlaneInfo::IsRevokable(a2);
  if ( IsRevokable )
  {
    if ( !v7 )
    {
      return 0;
    }
  }
  else if ( v7 )
  {
    return 1;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 160LL))(*((_QWORD *)this + 2));
  v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 2) + 160LL))(*((_QWORD *)a2 + 2));
  if ( v11 < v12 )
  {
    return 1;
  }
  if ( v11 > v12 )
  {
    return 0;
  }
  v13 = *((_QWORD *)this + 44);
  if ( v13 > *((_QWORD *)a2 + 44) )
  {
    return 1;
  }
  if ( v13 < *((_QWORD *)a2 + 44) )
  {
    return 0;
  }
  v14 = *((_BYTE *)a2 + 366);
  if ( *((_BYTE *)this + 366) )
  {
    if ( !v14 )
    {
      return 1;
    }
    goto LABEL_7;
  }
  if ( v14 )
  {
    return 0;
  }
LABEL_7:
  if ( *((_BYTE *)this + 364) )
  {
    return 1;
  }
  return *((_BYTE *)a2 + 364) == 0;
}
