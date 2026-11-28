/*
 * XREFs of ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801654CC
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180165804 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801615A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1)
{
  __int64 v1; // rax
  __int64 (__fastcall *v3)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *); // rbx
  int v4; // ebx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, HSTRING *); // rdi
  HSTRING v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, HSTRING *); // [rsp+28h] [rbp-18h] BYREF
  HSTRING v17[2]; // [rsp+30h] [rbp-10h] BYREF
  HSTRING v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  v1 = *(_QWORD *)a1;
  v19 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *))(v1 + 144);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v4 = v3(a1, &v19);
  if ( v4 >= 0 )
  {
    if ( !v19 )
      goto LABEL_12;
    string = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, &string);
    if ( v4 >= 0 )
    {
      if ( WindowsGetStringLen(string) <= 0x100 )
      {
        v18 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 64LL))(v19, &v18);
        if ( v4 >= 0 && (WindowsGetStringLen(v18) > 0x141 || !WindowsGetStringLen(v18)) )
        {
          v4 = -2147024809;
          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCEu);
        }
        Windows::Internal::String::~String(&v18);
      }
      else
      {
        v4 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCDu);
      }
    }
    Windows::Internal::String::~String(&string);
    if ( v4 >= 0 )
    {
LABEL_12:
      v5 = *(_QWORD *)a1;
      v21 = 0LL;
      v6 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *))(v5 + 160);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v7 = v6(a1, &v21);
      v4 = v7;
      if ( v21 )
      {
        if ( v7 >= 0 )
        {
          LODWORD(v18) = 0;
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 56LL))(v21, &v18);
          if ( v4 >= 0 )
          {
            v8 = (unsigned int)v18;
            if ( (_DWORD)v18 && v19 )
            {
              v4 = -2147024809;
              OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD1u);
            }
            else
            {
              v9 = 0;
              while ( v9 < v8 )
              {
                v10 = v21;
                v16 = 0LL;
                v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
                v4 = v11(v10, v9, &v16);
                if ( v4 >= 0 )
                {
                  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
                  if ( v16 )
                  {
                    string = 0LL;
                    v13 = **v16;
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                    v4 = v13(v12, &GUID_615e2902_9718_467b_83fb_b293a19121de, &string);
                    if ( v4 >= 0 )
                    {
                      v17[0] = 0LL;
                      v4 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 48LL))(string, v17);
                      if ( v4 >= 0 )
                      {
                        if ( WindowsGetStringLen(v17[0]) <= 0x100 )
                        {
                          v15 = 0LL;
                          v4 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 64LL))(string, &v15);
                          if ( v4 >= 0 && (WindowsGetStringLen(v15) > 0x141 || !WindowsGetStringLen(v15)) )
                          {
                            v4 = -2147024809;
                            OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD0u);
                          }
                          Windows::Internal::String::~String(&v15);
                        }
                        else
                        {
                          v4 = -2147024809;
                          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCFu);
                        }
                      }
                      Windows::Internal::String::~String(v17);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&string);
                  }
                  else
                  {
                    v4 = -2147024809;
                    OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD2u);
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
                ++v9;
                if ( v4 < 0 )
                  break;
                v8 = (unsigned int)v18;
              }
            }
          }
        }
      }
      else
      {
        v4 = -2147418113;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return (unsigned int)v4;
}
