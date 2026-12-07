/*
 * XREFs of NtDCompositionRegisterThumbnailVisual
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     __security_check_cookie
 *     DwmAsyncRegisterSharedThumbnailVisualApiExt
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     OpenDwmHandle
 *     RtlCopyFromUser
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionRegisterThumbnailVisual(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        volatile void *a5,
        volatile void *a6,
        char a7,
        volatile void *Source,
        void *a9)
{
  int v12; // esi
  PVOID v13; // rbx
  char v14; // al
  __int64 v15; // rcx
  PVOID v16; // r14
  __int64 v17; // r9
  __int64 v18; // rcx
  PVOID v19; // rdi
  __int64 v20; // rax
  char v22; // al
  int v23; // [rsp+20h] [rbp-E8h]
  PVOID Object; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h]
  PVOID v26; // [rsp+50h] [rbp-B8h]
  volatile void *v27[2]; // [rsp+58h] [rbp-B0h] BYREF
  volatile void *v28; // [rsp+68h] [rbp-A0h]
  __int64 v29; // [rsp+70h] [rbp-98h]
  __int64 v30; // [rsp+78h] [rbp-90h]
  void *v31; // [rsp+80h] [rbp-88h]
  __int128 Destination; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v33[12]; // [rsp+98h] [rbp-70h] BYREF

  v25 = a4;
  v29 = a1;
  v30 = a2;
  v27[0] = a5;
  v28 = a6;
  v31 = a9;
  v12 = 0;
  v26 = 0LL;
  memset(v33, 0, 45);
  Object = 0LL;
  RtlCopyFromUser(&Object, Source, 8uLL);
  v13 = Object;
  v26 = Object;
  v33[0] = v25;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, v27[0], 0x10uLL);
  *(_OWORD *)&v33[1] = Destination;
  *(_OWORD *)v27 = 0LL;
  RtlCopyFromUser(v27, v28, 0x10uLL);
  *(_OWORD *)&v33[5] = *(_OWORD *)v27;
  LOBYTE(v33[9]) = a7;
  *(_DWORD *)((char *)&v33[9] + 1) = (a3 >> 2) & 1;
  *(_DWORD *)((char *)&v33[10] + 1) = (a3 >> 3) & 1;
  if ( (v33[0] & 9) != 9 )
  {
    goto LABEL_20;
  }
  if ( (v33[0] & 2) != 0 )
  {
    if ( v33[7] < v33[5] || (v22 = 1, v33[8] < v33[6]) )
    {
      v22 = 0;
    }
    if ( !v22 )
    {
      goto LABEL_20;
    }
  }
  if ( v33[3] < v33[1] || (v14 = 1, v33[4] < v33[2]) )
  {
    v14 = 0;
  }
  if ( !v14 || *(_QWORD *)&v33[1] || (_WORD)a1 == (_WORD)a2 )
  {
LABEL_20:
    v12 = -1073741811;
  }
  if ( v12 >= 0 )
  {
    Object = 0LL;
    v12 = DirectComposition::ResourceObject::ResolveHandle(
            a9,
            1u,
            1,
            (struct DirectComposition::ResourceObject **)&Object);
    if ( v12 >= 0 )
    {
      v16 = Object;
      if ( *((_DWORD *)Object + 9) == 180 )
      {
        GreLockDwmState(v15);
        Object = 0LL;
        v12 = OpenDwmHandle(v16, ExCompositionObjectType, 3u, v17, v23, &Object);
        if ( v12 >= 0 )
        {
          v19 = Object;
          v20 = UserReferenceDwmApiPort(v18);
          v12 = DwmAsyncRegisterSharedThumbnailVisualApiExt(
                  v20,
                  a1,
                  a2,
                  a3 & 1,
                  (a3 >> 1) & 1,
                  (__int64)v33,
                  (__int64)v13,
                  (__int64)v19);
        }
        GreUnlockDwmState(v18);
      }
      else
      {
        v12 = -1073741811;
      }
      ObfDereferenceObject(v16);
    }
  }
  return (unsigned int)v12;
}
