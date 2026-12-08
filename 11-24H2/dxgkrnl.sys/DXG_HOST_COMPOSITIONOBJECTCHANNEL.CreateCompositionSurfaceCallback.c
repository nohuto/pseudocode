/*
 * XREFs of ?CreateCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN@@@Z
 * Callers:
 *     ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callees:
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Create@CompositionSurfaceObject@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAPEAX@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::CreateCompositionSurfaceCallback(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE *a2,
        struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN *a3,
        __int64 a4)
{
  struct CompositionSurfaceObject *v6; // rdi
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rbx
  HANDLE v12; // rdi
  __int64 CurrentProcess; // rax
  int v14; // eax
  int v15; // eax
  _KPROCESS *v16; // rdx
  void **v18; // [rsp+20h] [rbp-89h]
  __int64 v19; // [rsp+28h] [rbp-81h]
  __int64 v20; // [rsp+30h] [rbp-79h]
  __int64 v21; // [rsp+38h] [rbp-71h]
  struct CompositionSurfaceObject *v22; // [rsp+50h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-51h] BYREF
  HANDLE v24; // [rsp+60h] [rbp-49h] BYREF
  struct _OBJECT_ATTRIBUTES v25; // [rsp+68h] [rbp-41h] BYREF
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-11h] BYREF
  char v27; // [rsp+C8h] [rbp+1Fh]

  v25.SecurityDescriptor = (PVOID)*((_QWORD *)this + 6);
  v24 = 0LL;
  Handle = 0LL;
  *(_QWORD *)&v25.Length = 48LL;
  v22 = 0LL;
  v6 = 0LL;
  memset(&v25.RootDirectory, 0, 24);
  v25.SecurityQualityOfService = 0LL;
  v7 = CompositionSurfaceObject::Create(0LL, &v25, 3u, a4, &v24);
  v9 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(3LL, v7);
    WdLogGlobalForLineNumber = 227;
    goto LABEL_11;
  }
  v10 = CompositionSurfaceObject::ResolveHandle(v24, 2u, v8, &v22);
  v9 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(3LL, v10);
    WdLogGlobalForLineNumber = 242;
LABEL_7:
    v6 = v22;
    goto LABEL_11;
  }
  v11 = *((_QWORD *)this + 4);
  v12 = v24;
  CurrentProcess = PsGetCurrentProcess();
  LOBYTE(v21) = 1;
  LODWORD(v20) = 6;
  LODWORD(v19) = 0;
  LODWORD(v18) = 0;
  v14 = ObDuplicateObject(CurrentProcess, (__int64)v12, v11, (__int64)&Handle, (__int64)v18, v19, v20, v21);
  v9 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(3LL, v14);
    WdLogGlobalForLineNumber = 258;
    goto LABEL_7;
  }
  v6 = v22;
  v15 = (*(__int64 (__fastcall **)(_QWORD, struct CompositionSurfaceObject *, __int64))(**((_QWORD **)this + 1) + 56LL))(
          *((_QWORD *)this + 1),
          v22,
          17LL);
  if ( v15 )
  {
    *((_DWORD *)a3 + 3) = v15;
    v6 = 0LL;
    *((_QWORD *)a3 + 2) = Handle;
    goto LABEL_13;
  }
  v9 = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 277;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"AllocateHandle failed. Returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_11:
  if ( Handle )
  {
    v16 = (_KPROCESS *)*((_QWORD *)this + 4);
    v27 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, v16);
    ObCloseHandle(Handle, 1);
    CPROCESSATTACHHELPER::Detach(&ApcState);
  }
LABEL_13:
  if ( v24 )
  {
    ObCloseHandle(v24, 1);
  }
  if ( v6 )
  {
    DxgkCompositionObject::Release(v6);
  }
  *((_DWORD *)a3 + 1) = v9;
  return v9;
}
