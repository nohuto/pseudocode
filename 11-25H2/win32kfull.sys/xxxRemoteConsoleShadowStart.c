/*
 * XREFs of xxxRemoteConsoleShadowStart
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMirrorDriver@@YAJPEBGPEAU_DISPLAY_DEVICEW@@@Z
 *     __security_check_cookie
 *     bDrvReconnect
 *     GetPhysicalScreenRect
 *     GreConsoleShadowStart
 *     IsRemoteConnection
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall xxxRemoteConsoleShadowStart(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *RemoteContext; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 UserSessionState; // rdi
  char v10; // si
  char v11; // bl
  char v12; // r14
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  NTSTATUS MirrorDriver; // ebx
  void *v21; // rcx
  _FILE_OBJECT *v22; // rcx
  void *v23; // rcx
  PVOID v24; // rax
  void *v25; // rcx
  __int64 v26; // rdx
  WPP_TRACE_CONTROL_BLOCK **v27; // rcx
  char v28; // r14
  __int64 v29; // rax
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  __int64 v35; // rdx
  __m128i *PhysicalScreenRect; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // xmm0_8
  _DWORD *HDEV; // rax
  __int64 v40; // r8
  __int64 v41; // rdx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-D8h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  __int128 SourceString; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v47[68]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v48; // [rsp+B4h] [rbp-4Ch]
  int v49; // [rsp+B8h] [rbp-48h]
  int v50; // [rsp+BCh] [rbp-44h]
  int v51; // [rsp+C0h] [rbp-40h]
  int v52; // [rsp+118h] [rbp+18h]
  int v53; // [rsp+11Ch] [rbp+1Ch]
  int v54; // [rsp+120h] [rbp+20h]
  _DISPLAY_DEVICEW v55; // [rsp+150h] [rbp+50h] BYREF

  *(_QWORD *)&SourceString = a2;
  memset_0(v47, 0, 0xDCuLL);
  memset_0(&v55, 0, sizeof(v55));
  DestinationString = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v7, v6);
  v10 = 1;
  v11 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v8 = WPP_GLOBAL_Control->Flags[0];
    if ( (v8 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v11 = 1;
    }
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState(v8, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v13 + 56744),
      4u,
      3u,
      0xCu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  if ( *(_DWORD *)(UserSessionState + 56332) && !IsRemoteConnection() )
  {
    *(_DWORD *)(UserSessionState + 56340) = 0;
    *(_QWORD *)(UserSessionState + 56384) = 0LL;
    *(_QWORD *)(UserSessionState + 56344) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(UserSessionState + 56352) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(UserSessionState + 56368) = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(UserSessionState + 56376) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(UserSessionState + 56416) = *(_QWORD *)(a1 + 268);
    *(_DWORD *)(UserSessionState + 56424) = *(_DWORD *)(a1 + 276);
    v16 = *(_DWORD *)(a1 + 240);
    *(_DWORD *)(W32GetUserSessionState(v15, v14) + 17296) = v16;
    v17 = *(_DWORD *)(a1 + 244);
    Object = 0LL;
    *(_DWORD *)(W32GetUserSessionState(v19, v18) + 15052) = v17;
    MirrorDriver = ObReferenceObjectByHandle(*(HANDLE *)(a1 + 72), 2u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *(_QWORD *)(UserSessionState + 56392) = Object;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v21 = *(void **)(UserSessionState + 56344);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v21, 0, 0LL, 0, &Object, 0LL);
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v22 = (_FILE_OBJECT *)Object;
    *(_QWORD *)(UserSessionState + 56400) = Object;
    IoGetRelatedDeviceObject(v22);
    v23 = *(void **)(UserSessionState + 56376);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v23, 0, 0LL, 0, &Object, 0LL);
    v24 = Object;
    *(_QWORD *)(UserSessionState + 56408) = Object;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    if ( (unsigned int)GreConsoleShadowStart(
                         RemoteContext,
                         *(_QWORD *)(UserSessionState + 56376),
                         UserSessionState + 56528,
                         *(_QWORD *)(UserSessionState + 56400),
                         (__int64)v24) )
    {
      v25 = *(void **)(UserSessionState + 56352);
      Object = 0LL;
      MirrorDriver = ObReferenceObjectByHandle(v25, 0, 0LL, 0, &Object, 0LL);
      *(_QWORD *)(UserSessionState + 56360) = Object;
      if ( MirrorDriver < 0 )
      {
LABEL_24:
        v30 = *(void **)(UserSessionState + 56400);
        if ( v30 )
        {
          ObfDereferenceObject(v30);
          *(_QWORD *)(UserSessionState + 56400) = 0LL;
        }
        v31 = *(void **)(UserSessionState + 56408);
        if ( v31 )
        {
          ObfDereferenceObject(v31);
          *(_QWORD *)(UserSessionState + 56408) = 0LL;
        }
        v32 = *(void **)(UserSessionState + 56360);
        if ( v32 )
        {
          ObfDereferenceObject(v32);
          *(_QWORD *)(UserSessionState + 56360) = 0LL;
        }
        v33 = *(void **)(UserSessionState + 56392);
        if ( v33 )
        {
          ObfDereferenceObject(v33);
          *(_QWORD *)(UserSessionState + 56392) = 0LL;
        }
        return (unsigned int)MirrorDriver;
      }
      MirrorDriver = FindMirrorDriver((PCWSTR)SourceString, &v55);
      if ( MirrorDriver < 0 )
      {
        v27 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v27 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v27 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v10 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(v27, v26);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v10,
            v28,
            *(void **)(v29 + 56744),
            4u,
            3u,
            0xDu,
            &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
        }
        goto LABEL_24;
      }
      RtlInitUnicodeString(&DestinationString, v55.DeviceName);
      v49 = 1835040;
      v48 = 220;
      v52 = *(_DWORD *)(a1 + 248);
      PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&SourceString, v35);
      LODWORD(HandleInformation) = 0;
      v37 = PhysicalScreenRect->m128i_i64[0];
      v38 = _mm_srli_si128(*PhysicalScreenRect, 8).m128i_u64[0];
      v50 = (int)*PhysicalScreenRect;
      v51 = HIDWORD(v37);
      v54 = HIDWORD(v38) - HIDWORD(v37);
      v53 = v38 - v37;
      if ( !(unsigned int)xxxUserChangeDisplaySettings(
                            (__int64)&DestinationString,
                            (__int64)v47,
                            0LL,
                            268435457LL,
                            0LL,
                            (__int64)HandleInformation,
                            a3) )
      {
        LODWORD(HandleInformationa) = 0;
        if ( !(unsigned int)xxxUserChangeDisplaySettings(0LL, 0LL, 0LL, 0LL, 0LL, (__int64)HandleInformationa, a3) )
        {
          HDEV = (_DWORD *)DrvGetHDEV((__int64)&DestinationString);
          *(_QWORD *)(UserSessionState + 56384) = HDEV;
          if ( HDEV )
          {
            v40 = *(_QWORD *)(UserSessionState + 56408);
            v41 = *(_QWORD *)(UserSessionState + 56376);
            *(_DWORD *)(UserSessionState + 56340) = 1;
            if ( (unsigned int)bDrvReconnect(HDEV, v41, v40, 0) )
            {
              HDXDrvEscape(*(_QWORD *)(UserSessionState + 56384), 2LL, *(_QWORD *)(UserSessionState + 56520), 8LL);
              return (unsigned int)MirrorDriver;
            }
          }
        }
      }
    }
    MirrorDriver = STATUS_UNSUCCESSFUL;
    goto LABEL_24;
  }
  return 3221225473LL;
}
