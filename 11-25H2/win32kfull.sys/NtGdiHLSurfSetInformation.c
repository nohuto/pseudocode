/*
 * XREFs of NtGdiHLSurfSetInformation
 * Callers:
 *     <none>
 * Callees:
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreSetRedirectionSurfaceSignaling
 *     GreSfmCloseCompositorRef
 *     GreSfmGenerateMoveData
 *     GreSfmOpenCompositorRef
 *     GreSfmRegisterLogicalSurfaceForSignaling
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiHLSurfSetInformation(Gre::Base *a1, int a2, const volatile void *a3, unsigned int a4)
{
  const volatile void *v4; // r10
  NTSTATUS v7; // ebx
  size_t v8; // r8
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  Gre::Base *v13; // rcx
  NTSTATUS updated; // eax
  unsigned int v15; // edi
  Gre::Base *HDEV; // rax
  int v18; // edi
  Gre::Base *v19; // rax
  Gre::Base *v20; // rcx
  Gre::Base *v21; // rcx
  ULONG v22; // eax
  _OWORD Destination[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v24; // [rsp+68h] [rbp-10h]

  v4 = a3;
  v7 = STATUS_INVALID_PARAMETER;
  memset(Destination, 0, sizeof(Destination));
  v24 = 0LL;
  if ( a2 >= 11 )
  {
    v7 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_56;
  }
  switch ( a2 )
  {
    case 1:
      if ( !a3 )
      {
        goto LABEL_43;
      }
      if ( a4 < 4 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_43;
      }
      break;
    case 2:
      if ( !a3 )
      {
        goto LABEL_43;
      }
      v8 = 8LL;
      if ( a4 < 8 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_43;
      }
      goto LABEL_12;
    case 5:
      if ( !a3 )
      {
        goto LABEL_43;
      }
      v8 = 24LL;
      if ( a4 < 0x18 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_43;
      }
      goto LABEL_12;
    case 7:
      if ( a3 )
      {
        goto LABEL_43;
      }
      if ( a4 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_43;
      }
      goto LABEL_37;
    case 8:
      if ( a3 )
      {
        goto LABEL_43;
      }
      if ( a4 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_43;
      }
      goto LABEL_37;
    case 10:
      if ( !a3 )
      {
        goto LABEL_43;
      }
      if ( a4 < 4 )
      {
        v7 = STATUS_INVALID_BUFFER_SIZE;
        goto LABEL_43;
      }
      break;
    default:
      v7 = STATUS_INVALID_INFO_CLASS;
      goto LABEL_43;
  }
  v8 = 4LL;
LABEL_12:
  if ( (unsigned __int64)v4 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v4, v8);
LABEL_37:
  v9 = a2 - 1;
  if ( !v9 )
  {
    UserGetHDEV();
    updated = GreHLsurfSetPresentFlags(v21, (__int64)a1, Destination[0]);
    goto LABEL_42;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    UserGetHDEV();
    updated = GreHLsurfSetUpdateId(v20, (__int64)a1, *(__int64 *)&Destination[0]);
    goto LABEL_42;
  }
  v11 = v10 - 3;
  if ( !v11 )
  {
    if ( *(_OWORD *)((char *)Destination + 8) == 0LL )
    {
      updated = GreSfmRegisterLogicalSurfaceForSignaling(a1, Destination[0]);
    }
    else
    {
      HDEV = (Gre::Base *)UserGetHDEV();
      updated = GreSetRedirectionSurfaceSignaling(
                  HDEV,
                  (__int64)a1,
                  *(__int64 *)&Destination[1],
                  *((__int64 *)&Destination[0] + 1),
                  Destination[0]);
    }
    goto LABEL_42;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    UserGetHDEV();
    updated = GreSfmOpenCompositorRef(v13, (__int64)a1);
LABEL_42:
    v7 = updated;
    goto LABEL_43;
  }
  v18 = v12 - 1;
  if ( !v18 )
  {
    v19 = (Gre::Base *)UserGetHDEV();
    updated = GreSfmCloseCompositorRef(v19, (__int64)a1);
    goto LABEL_42;
  }
  if ( v18 == 2 )
  {
    GreSfmGenerateMoveData((Gre::Base *)LODWORD(Destination[0]));
  }
LABEL_43:
  if ( v7 >= 0 )
  {
    v15 = 1;
    goto LABEL_45;
  }
LABEL_56:
  v15 = 0;
LABEL_45:
  if ( !v15 )
  {
    v22 = RtlNtStatusToDosError(v7);
    EngSetLastError(v22);
  }
  return v15;
}
