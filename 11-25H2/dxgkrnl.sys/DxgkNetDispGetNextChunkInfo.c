/*
 * XREFs of DxgkNetDispGetNextChunkInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkMiracastGetNextChunkInfo
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkNetDispGetNextChunkInfo(
        const volatile void *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        ULONG64 a5,
        char *a6,
        __int64 a7)
{
  struct D3DKMT_MIRACAST_CHUNK_DATA *v10; // rdi
  __int64 v11; // rdx
  int NextChunkInfo; // ebx
  const volatile void *v13; // rdx
  unsigned int v14; // ecx
  __int64 v15; // rsi
  void *v16; // rcx
  NTSTATUS v17; // eax
  volatile void *v18; // r13
  volatile void *v19; // r14
  size_t v20; // r8
  char *v21; // rax
  __int64 v22; // rsi
  unsigned int i; // edx
  PVOID v24; // rcx
  unsigned int Size; // [rsp+30h] [rbp-1C8h] BYREF
  NTSTATUS Size_4; // [rsp+34h] [rbp-1C4h]
  unsigned int Source; // [rsp+38h] [rbp-1C0h] BYREF
  int v29; // [rsp+3Ch] [rbp-1BCh]
  unsigned int v30; // [rsp+40h] [rbp-1B8h]
  struct D3DKMT_MIRACAST_CHUNK_DATA *v31; // [rsp+48h] [rbp-1B0h]
  PVOID Object; // [rsp+50h] [rbp-1A8h] BYREF
  __int64 Destination; // [rsp+58h] [rbp-1A0h] BYREF
  ULONG64 v34; // [rsp+60h] [rbp-198h]
  __int64 v35; // [rsp+68h] [rbp-190h]
  ULONG64 v36; // [rsp+70h] [rbp-188h]
  char *v37; // [rsp+78h] [rbp-180h]
  __int64 v38; // [rsp+80h] [rbp-178h]
  PVOID v39[36]; // [rsp+90h] [rbp-168h] BYREF

  v30 = a2;
  v34 = a5;
  v36 = a5;
  v37 = a6;
  v35 = a7;
  v38 = a7;
  Destination = 0LL;
  Size = 0;
  v10 = 0LL;
  v31 = 0LL;
  memset(v39, 0, sizeof(v39));
  if ( a3 <= 4 )
  {
    LODWORD(v39[35]) = a3;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a1, 8uLL);
    v13 = (const volatile void *)a5;
    if ( a5 >= MmUserProbeAddress )
    {
      v13 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Size, v13, 4uLL);
    v14 = (unsigned int)v39[35];
    if ( LODWORD(v39[35]) )
    {
      if ( (a4 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a4 + LODWORD(v39[35]) > MmUserProbeAddress || a4 + LODWORD(v39[35]) < a4 )
      {
        v14 = (unsigned int)v39[35];
      }
    }
    v15 = 0LL;
    v29 = 0;
    while ( (unsigned int)v15 < v14 )
    {
      v16 = *(void **)(a4 + 8 * v15);
      Object = 0LL;
      v17 = ObReferenceObjectByHandle(v16, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
      v39[v15 + 1] = Object;
      NextChunkInfo = v17;
      Size_4 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry2(3LL, *(_QWORD *)(a4 + 8 * v15), v17);
        WdLogGlobalForLineNumber = 9101;
        v18 = (volatile void *)v34;
        v19 = (volatile void *)v35;
        goto LABEL_21;
      }
      v15 = (unsigned int)(v15 + 1);
      v29 = v15;
      v14 = (unsigned int)v39[35];
    }
    v10 = (struct D3DKMT_MIRACAST_CHUNK_DATA *)operator new[](Size, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v31 = v10;
    if ( !v10 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 9117;
      NextChunkInfo = -1073741801;
      goto LABEL_32;
    }
    Source = 0;
    NextChunkInfo = DxgkMiracastGetNextChunkInfo(&Destination, v30, (__int64)v39, &Size, v10, &Source);
    Size_4 = NextChunkInfo;
    v18 = (volatile void *)v34;
    v19 = (volatile void *)v35;
LABEL_21:
    if ( NextChunkInfo >= 0 )
    {
      if ( Size )
      {
        v20 = Size;
        v21 = &a6[Size];
        if ( (unsigned __int64)v21 > MmUserProbeAddress || v21 <= a6 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a6, v10, v20);
      }
      if ( (unsigned __int64)v19 >= MmUserProbeAddress )
      {
        v19 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v19, &Source, 4uLL);
      if ( (unsigned __int64)v18 >= MmUserProbeAddress )
      {
        v18 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v18, &Size, 4uLL);
    }
  }
  else
  {
    v11 = a3;
    NextChunkInfo = -1073741811;
    WdLogSingleEntry3(3LL, v11, 4LL, -1073741811LL);
    WdLogGlobalForLineNumber = 9076;
  }
LABEL_32:
  v22 = 0LL;
  for ( i = (unsigned int)v39[35]; (unsigned int)v22 < i; v22 = (unsigned int)(v22 + 1) )
  {
    v24 = v39[v22 + 1];
    if ( v24 )
    {
      ObfDereferenceObject(v24);
      i = (unsigned int)v39[35];
    }
  }
  if ( v10 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
  }
  return (unsigned int)NextChunkInfo;
}
