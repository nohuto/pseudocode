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
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rdi
  char v9; // si
  char v10; // bl
  char v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // rcx
  NTSTATUS MirrorDriver; // ebx
  void *v18; // rcx
  _FILE_OBJECT *v19; // rcx
  void *v20; // rcx
  PVOID v21; // rax
  void *v22; // rcx
  WPP_TRACE_CONTROL_BLOCK **v23; // rcx
  char v24; // r14
  __int64 v25; // rax
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  __m128i *PhysicalScreenRect; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // xmm0_8
  _DWORD *HDEV; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-D8h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  __int128 SourceString; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v42[68]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v43; // [rsp+B4h] [rbp-4Ch]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  int v46; // [rsp+C0h] [rbp-40h]
  int v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+11Ch] [rbp+1Ch]
  int v49; // [rsp+120h] [rbp+20h]
  _DISPLAY_DEVICEW v50; // [rsp+150h] [rbp+50h] BYREF

  *(_QWORD *)&SourceString = a2;
  memset_0(v42, 0, 0xDCuLL);
  memset_0(&v50, 0, sizeof(v50));
  DestinationString = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v6);
  v9 = 1;
  v10 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v7 = WPP_GLOBAL_Control->Flags[0];
    if ( (v7 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v10 = 1;
    }
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = W32GetUserSessionState(v7);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v12 + 56744),
      4u,
      3u,
      0xCu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  if ( *(_DWORD *)(UserSessionState + 56332) && !IsRemoteConnection(v7) )
  {
    *(_DWORD *)(UserSessionState + 56340) = 0;
    *(_QWORD *)(UserSessionState + 56384) = 0LL;
    *(_QWORD *)(UserSessionState + 56344) = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(UserSessionState + 56352) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(UserSessionState + 56368) = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(UserSessionState + 56376) = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(UserSessionState + 56416) = *(_QWORD *)(a1 + 268);
    *(_DWORD *)(UserSessionState + 56424) = *(_DWORD *)(a1 + 276);
    v14 = *(_DWORD *)(a1 + 240);
    *(_DWORD *)(W32GetUserSessionState(v13) + 17296) = v14;
    v15 = *(_DWORD *)(a1 + 244);
    Object = 0LL;
    *(_DWORD *)(W32GetUserSessionState(v16) + 15052) = v15;
    MirrorDriver = ObReferenceObjectByHandle(*(HANDLE *)(a1 + 72), 2u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *(_QWORD *)(UserSessionState + 56392) = Object;
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v18 = *(void **)(UserSessionState + 56344);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v18, 0, 0LL, 0, &Object, 0LL);
    if ( MirrorDriver < 0 )
    {
      goto LABEL_24;
    }
    v19 = (_FILE_OBJECT *)Object;
    *(_QWORD *)(UserSessionState + 56400) = Object;
    IoGetRelatedDeviceObject(v19);
    v20 = *(void **)(UserSessionState + 56376);
    Object = 0LL;
    MirrorDriver = ObReferenceObjectByHandle(v20, 0, 0LL, 0, &Object, 0LL);
    v21 = Object;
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
                         (__int64)v21) )
    {
      v22 = *(void **)(UserSessionState + 56352);
      Object = 0LL;
      MirrorDriver = ObReferenceObjectByHandle(v22, 0, 0LL, 0, &Object, 0LL);
      *(_QWORD *)(UserSessionState + 56360) = Object;
      if ( MirrorDriver < 0 )
      {
LABEL_24:
        v26 = *(void **)(UserSessionState + 56400);
        if ( v26 )
        {
          ObfDereferenceObject(v26);
          *(_QWORD *)(UserSessionState + 56400) = 0LL;
        }
        v27 = *(void **)(UserSessionState + 56408);
        if ( v27 )
        {
          ObfDereferenceObject(v27);
          *(_QWORD *)(UserSessionState + 56408) = 0LL;
        }
        v28 = *(void **)(UserSessionState + 56360);
        if ( v28 )
        {
          ObfDereferenceObject(v28);
          *(_QWORD *)(UserSessionState + 56360) = 0LL;
        }
        v29 = *(void **)(UserSessionState + 56392);
        if ( v29 )
        {
          ObfDereferenceObject(v29);
          *(_QWORD *)(UserSessionState + 56392) = 0LL;
        }
        return (unsigned int)MirrorDriver;
      }
      MirrorDriver = FindMirrorDriver((PCWSTR)SourceString, &v50);
      if ( MirrorDriver < 0 )
      {
        v23 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v23 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v23 & 4) == 0)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v25 = W32GetUserSessionState(v23);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            v24,
            *(void **)(v25 + 56744),
            4u,
            3u,
            0xDu,
            &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
        }
        goto LABEL_24;
      }
      RtlInitUnicodeString(&DestinationString, v50.DeviceName);
      v44 = 1835040;
      v43 = 220;
      v47 = *(_DWORD *)(a1 + 248);
      PhysicalScreenRect = (__m128i *)GetPhysicalScreenRect(&SourceString);
      LODWORD(HandleInformation) = 0;
      v32 = PhysicalScreenRect->m128i_i64[0];
      v33 = _mm_srli_si128(*PhysicalScreenRect, 8).m128i_u64[0];
      v45 = (int)*PhysicalScreenRect;
      v46 = HIDWORD(v32);
      v49 = HIDWORD(v33) - HIDWORD(v32);
      v48 = v33 - v32;
      if ( !(unsigned int)xxxUserChangeDisplaySettings(
                            (__int64)&DestinationString,
                            (__int64)v42,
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
            v35 = *(_QWORD *)(UserSessionState + 56408);
            v36 = *(_QWORD *)(UserSessionState + 56376);
            *(_DWORD *)(UserSessionState + 56340) = 1;
            if ( (unsigned int)bDrvReconnect(HDEV, v36, v35, 0) )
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
