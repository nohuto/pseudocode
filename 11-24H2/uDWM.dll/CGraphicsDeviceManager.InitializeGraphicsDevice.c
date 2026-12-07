/*
 * XREFs of ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 * Callers:
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Initialize@CGraphicsDeviceManager@@IEAAJXZ
 * Callees:
 *     ?InitializeGraphicsDeviceType@CGraphicsDeviceManager@@IEAAJW4D3D_DRIVER_TYPE@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ModuleFailFastForHRESULT
 */

HRESULT __fastcall CGraphicsDeviceManager::InitializeGraphicsDevice(CGraphicsDeviceManager *this)
{
  char v1; // dl
  int v3; // eax
  int v4; // edi
  HRESULT result; // eax
  void *v6; // rdx
  __int64 v7; // r8
  DWORD v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  D3D_DRIVER_TYPE v12; // [rsp+30h] [rbp+8h]
  int v13; // [rsp+34h] [rbp+Ch]

  v1 = *((_BYTE *)this + 96);
  v12 = D3D_DRIVER_TYPE_WARP;
  v3 = v13;
  if ( !v1 )
  {
    v3 = 1;
  }
  v13 = v3;
  v4 = 2 - (v1 != 0);
  while ( 1 )
  {
    result = CGraphicsDeviceManager::InitializeGraphicsDeviceType(this, *(&v12 + (unsigned int)--v4));
    v8 = result;
    if ( result >= 0 )
    {
      break;
    }
    wil::details::in1diag3::Log_Hr(retaddr, v6, v7, (const char *)(unsigned int)result);
    CGraphicsDeviceManager::ReleaseGraphicsDevice(this, v9, v10);
    if ( !v4 )
    {
      ModuleFailFastForHRESULT(v8, retaddr);
    }
  }
  return result;
}
