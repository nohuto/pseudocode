/*
 * XREFs of ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180165804
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180164464 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180164EB0 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801615A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801654CC (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appo.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18016597C (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1)
{
  __int64 v1; // rax
  int v3; // ebx
  UINT v4; // r8d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  HSTRING v9; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF

  v1 = *(_QWORD *)a1;
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(v1 + 96))(
         a1,
         &string);
  if ( v3 >= 0 )
  {
    if ( WindowsGetStringLen(string) > 0xFF )
    {
      v4 = 11203;
LABEL_15:
      v3 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, v4);
      goto LABEL_18;
    }
    v5 = *(_QWORD *)a1;
    v9 = 0LL;
    v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(v5 + 80))(
           a1,
           &v9);
    if ( v3 >= 0 && WindowsGetStringLen(v9) > 0x8000 )
    {
      v3 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC5u);
    }
    Windows::Internal::String::~String(&v9);
    if ( v3 >= 0 )
    {
      v6 = *(_QWORD *)a1;
      v9 = 0LL;
      v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(v6 + 112))(
             a1,
             &v9);
      if ( v3 >= 0 && WindowsGetStringLen(v9) > 0x3FFFFFFF )
      {
        v3 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC4u);
      }
      Windows::Internal::String::~String(&v9);
      if ( v3 >= 0 )
      {
        v7 = *(_QWORD *)a1;
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(v7 + 64))(
               a1,
               &v9);
        if ( v3 >= 0 )
        {
          if ( (__int64)v9 < 0 )
          {
            v4 = 11219;
            goto LABEL_15;
          }
          v3 = CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(a1);
          if ( v3 >= 0 )
            v3 = CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(a1);
        }
      }
    }
  }
LABEL_18:
  Windows::Internal::String::~String(&string);
  return (unsigned int)v3;
}
