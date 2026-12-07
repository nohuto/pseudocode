/*
 * XREFs of NtTokenManagerCreateCompositionTokenHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Create@DxgkCompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4DxgkCompositionObjectType@@KP6AJPEAV1@PEAXPEAPEAVIDxgkCompositionObject@@@Z3PEAPEAX@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerCreateCompositionTokenHandle(
        volatile void *a1,
        unsigned int a2,
        unsigned int a3,
        volatile void *a4,
        volatile void *a5,
        volatile void *Destination)
{
  unsigned __int64 v7; // r12
  int v8; // edi
  PVOID v9; // rsi
  SIZE_T v10; // rax
  size_t v11; // r14
  __int64 Win32kImportTable; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v16; // rax
  size_t Length; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v19; // [rsp+68h] [rbp-A0h]
  size_t v20; // [rsp+70h] [rbp-98h]
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  volatile void *v22; // [rsp+80h] [rbp-88h]
  __int128 v23; // [rsp+88h] [rbp-80h] BYREF
  size_t v24; // [rsp+98h] [rbp-70h]
  _DWORD v25[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  int v28; // [rsp+B8h] [rbp-50h]
  int v29; // [rsp+BCh] [rbp-4Ch]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-40h]
  volatile void *Source; // [rsp+110h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+118h] [rbp+10h]
  unsigned int v34; // [rsp+120h] [rbp+18h]
  volatile void *v35; // [rsp+128h] [rbp+20h]

  v35 = a4;
  v34 = a3;
  v33 = a2;
  Source = a1;
  v7 = a2;
  v8 = 0;
  Handle = (HANDLE)-1LL;
  v9 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  KeEnterCriticalRegion();
  if ( !Source || !(_DWORD)v7 || !a3 || !v35 || !a5 )
  {
    v8 = -1073741811;
  }
  if ( v8 >= 0 )
  {
    Length = 24 * v7;
    if ( is_mul_ok(v7, 0x18uLL) )
    {
      v8 = 0;
    }
    else
    {
      Length = -1LL;
      v8 = -1073741675;
    }
    if ( v8 >= 0 )
    {
      v10 = 24 * v7;
      if ( !is_mul_ok(v7, 0x18uLL) )
      {
        v10 = -1LL;
      }
      v9 = operator new[](v10, 0x62634D54u, POOL_FLAG_PAGED);
      v19 = v9;
      if ( !v9 )
      {
        v8 = -1073741801;
      }
      if ( v8 >= 0 )
      {
        RtlCopyFromUser(v9, Source, Length);
        Source = 0LL;
        RtlCopyFromUser(&Source, v35, 8uLL);
        v22 = Source;
        Length = 0LL;
        RtlCopyFromUser(&Length, a5, 8uLL);
        v11 = Length;
        v20 = Length;
        Win32kImportTable = DxgkGetWin32kImportTable();
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(Win32kImportTable + 520))(0x80000000LL, &v18);
        if ( v8 >= 0 )
        {
          v25[1] = 0;
          v29 = 0;
          v25[0] = 48;
          v26 = 0LL;
          v28 = 0;
          v27 = 0LL;
          v30 = v18;
          v31 = 0LL;
          *(_QWORD *)&v23 = v9;
          *((_QWORD *)&v23 + 1) = __PAIR64__(a3, v7);
          v24 = v11;
          v8 = DxgkCompositionObject::Create(
                 0LL,
                 (__int64)v25,
                 3u,
                 v13,
                 2,
                 136,
                 CompositionTokenObject::ObjectInit,
                 (unsigned int *)&v23,
                 &Handle);
          if ( v8 >= 0 )
          {
            if ( Destination )
            {
              RtlCopyToUser(Destination, &Handle, 8uLL);
            }
            else
            {
              v8 = -1073741811;
            }
            if ( v8 >= 0 && v11 )
            {
              v16 = DxgkGetWin32kImportTable();
              (*(void (__fastcall **)(size_t, volatile void *))(v16 + 48))(v11, v22);
            }
          }
        }
      }
    }
  }
  if ( v18 )
  {
    v14 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(__int64))(v14 + 640))(v18);
  }
  if ( v8 < 0 && Handle != (HANDLE)-1LL )
  {
    NtClose(Handle);
  }
  if ( v9 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
