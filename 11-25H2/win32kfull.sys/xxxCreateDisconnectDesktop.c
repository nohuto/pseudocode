/*
 * XREFs of ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     xxxCreateDesktopEx
 * Callees:
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?SetDisconnectDesktopSecurity@@YAJPEAUHDESK__@@@Z
 *     _CloseDesktop
 *     xxxCreateDesktopEx
 */

__int64 __fastcall xxxCreateDisconnectDesktop(HWINSTA a1, struct tagWINDOWSTATION *a2)
{
  __int64 EmptyRgnPublic; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  PVOID v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 UserGdiSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  HANDLE *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  NTSTATUS v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v31[2]; // [rsp+50h] [rbp-30h] BYREF
  HWINSTA v32; // [rsp+58h] [rbp-28h]
  UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v34; // [rsp+68h] [rbp-18h]
  int v35; // [rsp+6Ch] [rbp-14h]
  __int128 v36; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v31[1] = 0;
  v35 = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  EmptyRgnPublic = CreateEmptyRgnPublic();
  if ( !EmptyRgnPublic )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"Disconnect");
  p_DestinationString = &DestinationString;
  v31[0] = 48;
  v32 = a1;
  v34 = 192;
  v36 = 0LL;
  if ( (int)xxxCreateDesktopEx((__int64)v31, 0, 0x2000000, 0, &Handle, 1) < 0 )
  {
    GreDeleteObject(EmptyRgnPublic);
    return 0LL;
  }
  if ( (int)SetDisconnectDesktopSecurity((HDESK)Handle) < 0
    || (UserSessionState = W32GetUserSessionState(v6, v5),
        Object = 0LL,
        v11 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, 0LL),
        v13 = Object,
        *(_QWORD *)(UserSessionState + 50496) = Object,
        v11 < 0) )
  {
    GreDeleteObject(EmptyRgnPublic);
    CloseDesktop((__int64)Handle, 1);
    *(_QWORD *)(W32GetUserSessionState(v8, v7) + 50496) = 0LL;
    return 0LL;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 50496) + 8LL) + 24LL);
  *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL) = EmptyRgnPublic;
  UserGdiSessionState = W32GetUserGdiSessionState(v14, v15);
  KeAttachProcess(*(PRKPROCESS *)(UserGdiSessionState + 40));
  v19 = (HANDLE *)(W32GetUserSessionState(v18, v17) + 56464);
  v22 = W32GetUserSessionState(v21, v20);
  v25 = ObOpenObjectByPointer(*(PVOID *)(v22 + 50496), 0x200u, 0LL, 0x1F0003u, 0LL, 0, v19);
  if ( v25 >= 0 )
  {
    v28 = W32GetUserSessionState(v24, v23);
    v25 = ObOpenObjectByPointer(a2, 0, 0LL, 0x1F0003u, 0LL, 0, (PHANDLE)(v28 + 56472));
  }
  KeDetachProcess();
  if ( v25 < 0 )
  {
    v29 = W32GetUserSessionState(v27, v26);
    tagWND::ClearClipRgnOrMaxClip(*(tagWND **)(*(_QWORD *)(*(_QWORD *)(v29 + 50496) + 8LL) + 24LL));
    if ( *v19 )
    {
      ObCloseHandle(*v19, 0);
      *v19 = 0LL;
    }
    CloseDesktop((__int64)Handle, 1);
    return 0LL;
  }
  return 1LL;
}
