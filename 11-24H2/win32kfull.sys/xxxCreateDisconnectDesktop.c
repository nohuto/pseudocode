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
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  NTSTATUS v9; // eax
  PVOID v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 UserGdiSessionState; // rax
  __int64 v14; // rcx
  HANDLE *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  NTSTATUS v19; // edi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v24[2]; // [rsp+50h] [rbp-30h] BYREF
  HWINSTA v25; // [rsp+58h] [rbp-28h]
  UNICODE_STRING *p_DestinationString; // [rsp+60h] [rbp-20h]
  int v27; // [rsp+68h] [rbp-18h]
  int v28; // [rsp+6Ch] [rbp-14h]
  __int128 v29; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+38h] BYREF

  v24[1] = 0;
  v28 = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  EmptyRgnPublic = CreateEmptyRgnPublic();
  if ( !EmptyRgnPublic )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"Disconnect");
  p_DestinationString = &DestinationString;
  v24[0] = 48;
  v25 = a1;
  v27 = 192;
  v29 = 0LL;
  if ( (int)xxxCreateDesktopEx((__int64)v24, 0LL, 0x2000000, 0, &Handle, 1) < 0 )
  {
    GreDeleteObject(EmptyRgnPublic);
    return 0LL;
  }
  if ( (int)SetDisconnectDesktopSecurity((HDESK)Handle) < 0
    || (UserSessionState = W32GetUserSessionState(v5),
        Object = 0LL,
        v9 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, 0LL),
        v10 = Object,
        *(_QWORD *)(UserSessionState + 50496) = Object,
        v9 < 0) )
  {
    GreDeleteObject(EmptyRgnPublic);
    CloseDesktop((__int64)Handle, 1);
    *(_QWORD *)(W32GetUserSessionState(v6) + 50496) = 0LL;
    return 0LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10) + 50496) + 8LL) + 24LL);
  *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL) = EmptyRgnPublic;
  UserGdiSessionState = W32GetUserGdiSessionState(v11, v12);
  KeAttachProcess(*(PRKPROCESS *)(UserGdiSessionState + 40));
  v15 = (HANDLE *)(W32GetUserSessionState(v14) + 56464);
  v17 = W32GetUserSessionState(v16);
  v19 = ObOpenObjectByPointer(*(PVOID *)(v17 + 50496), 0x200u, 0LL, 0x1F0003u, 0LL, 0, v15);
  if ( v19 >= 0 )
  {
    v21 = W32GetUserSessionState(v18);
    v19 = ObOpenObjectByPointer(a2, 0, 0LL, 0x1F0003u, 0LL, 0, (PHANDLE)(v21 + 56472));
  }
  KeDetachProcess();
  if ( v19 < 0 )
  {
    v22 = W32GetUserSessionState(v20);
    tagWND::ClearClipRgnOrMaxClip(*(tagWND **)(*(_QWORD *)(*(_QWORD *)(v22 + 50496) + 8LL) + 24LL));
    if ( *v15 )
    {
      ObCloseHandle(*v15, 0);
      *v15 = 0LL;
    }
    CloseDesktop((__int64)Handle, 1);
    return 0LL;
  }
  return 1LL;
}
