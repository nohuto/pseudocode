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
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  PVOID v19; // r14
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  PVOID v25; // rdi
  __int64 v26; // rax
  char v28; // al
  int v29; // [rsp+20h] [rbp-E8h]
  PVOID Object; // [rsp+40h] [rbp-C8h] BYREF
  int v31; // [rsp+48h] [rbp-C0h]
  PVOID v32; // [rsp+50h] [rbp-B8h]
  volatile void *v33[2]; // [rsp+58h] [rbp-B0h] BYREF
  volatile void *v34; // [rsp+68h] [rbp-A0h]
  __int64 v35; // [rsp+70h] [rbp-98h]
  __int64 v36; // [rsp+78h] [rbp-90h]
  void *v37; // [rsp+80h] [rbp-88h]
  __int128 Destination; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v39[12]; // [rsp+98h] [rbp-70h] BYREF

  v31 = a4;
  v35 = a1;
  v36 = a2;
  v33[0] = a5;
  v34 = a6;
  v37 = a9;
  v12 = 0;
  v32 = 0LL;
  memset(v39, 0, 45);
  Object = 0LL;
  RtlCopyFromUser(&Object, Source, 8uLL);
  v13 = Object;
  v32 = Object;
  v39[0] = v31;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, v33[0], 0x10uLL);
  *(_OWORD *)&v39[1] = Destination;
  *(_OWORD *)v33 = 0LL;
  RtlCopyFromUser(v33, v34, 0x10uLL);
  *(_OWORD *)&v39[5] = *(_OWORD *)v33;
  LOBYTE(v39[9]) = a7;
  *(_DWORD *)((char *)&v39[9] + 1) = (a3 >> 2) & 1;
  *(_DWORD *)((char *)&v39[10] + 1) = (a3 >> 3) & 1;
  if ( (v39[0] & 9) != 9 )
  {
    goto LABEL_20;
  }
  if ( (v39[0] & 2) != 0 )
  {
    if ( v39[7] < v39[5] || (v28 = 1, v39[8] < v39[6]) )
    {
      v28 = 0;
    }
    if ( !v28 )
    {
      goto LABEL_20;
    }
  }
  if ( v39[3] < v39[1] || (v14 = 1, v39[4] < v39[2]) )
  {
    v14 = 0;
  }
  if ( !v14 || *(_QWORD *)&v39[1] || (_WORD)a1 == (_WORD)a2 )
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
      v19 = Object;
      if ( *((_DWORD *)Object + 9) == 180 )
      {
        GreLockDwmState(v16, v15, v17, v18);
        Object = 0LL;
        v12 = OpenDwmHandle(v19, ExCompositionObjectType, 3u, v20, v29, &Object);
        if ( v12 >= 0 )
        {
          v25 = Object;
          v26 = UserReferenceDwmApiPort(v22, v21, v23, v24);
          v12 = DwmAsyncRegisterSharedThumbnailVisualApiExt(
                  v26,
                  a1,
                  a2,
                  a3 & 1,
                  (a3 >> 1) & 1,
                  (__int64)v39,
                  (__int64)v13,
                  (__int64)v25);
        }
        GreUnlockDwmState(v22, v21, v23, v24);
      }
      else
      {
        v12 = -1073741811;
      }
      ObfDereferenceObject(v19);
    }
  }
  return (unsigned int)v12;
}
