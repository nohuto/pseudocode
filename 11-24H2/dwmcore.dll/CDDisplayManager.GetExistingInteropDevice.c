/*
 * XREFs of ?GetExistingInteropDevice@CDDisplayManager@@QEAAJU_LUID@@PEAPEAUIDisplayDeviceInterop@@@Z
 * Callers:
 *     ?EnsureDisplaySurface@CDxHandleBitmapRealization@@IEAAJXZ
 *     ?EnsureDisplaySurface@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplayManager::GetExistingInteropDevice(
        CDDisplayManager *this,
        struct _LUID a2,
        struct IDisplayDeviceInterop **a3)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = qword_18044E090;
  v5 = *(_QWORD *)(qword_18044E090 + 8);
  while ( !*(_BYTE *)(v5 + 25) )
  {
    if ( *(_QWORD *)(v5 + 32) >= *(unsigned __int64 *)&a2 )
    {
      v4 = v5;
      v5 = *(_QWORD *)v5;
    }
    else
    {
      v5 = *(_QWORD *)(v5 + 16);
    }
  }
  if ( *(_BYTE *)(v4 + 25) || *(unsigned __int64 *)&a2 < *(_QWORD *)(v4 + 32) )
  {
    v4 = qword_18044E090;
  }
  if ( v4 == qword_18044E090 )
  {
    return 2291662854LL;
  }
  v6 = *(_QWORD *)(v4 + 40);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, struct _LUID, _QWORD))(*(_QWORD *)v6 + 8LL))(v6, a2, 0LL);
  }
  v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IDisplayDeviceInterop **))v6)(
         v6,
         &GUID_64338358_366a_471b_bd56_dd8ef48e439b,
         a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      739LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globalddisplaymanager.cpp",
      (const char *)(unsigned int)v7);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v8;
  }
  else
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return 0LL;
  }
}
