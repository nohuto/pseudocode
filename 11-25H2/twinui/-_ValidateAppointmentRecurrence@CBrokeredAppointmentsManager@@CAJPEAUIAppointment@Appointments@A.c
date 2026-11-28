/*
 * XREFs of ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180165A8C
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180165914 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801616B0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1)
{
  __int64 v1; // rax
  __int64 (__fastcall *v3)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *); // rbx
  int v4; // edi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  UINT v9; // r8d
  __int64 v11; // [rsp+50h] [rbp+28h] BYREF
  int v12; // [rsp+58h] [rbp+30h] BYREF
  __int64 v13; // [rsp+60h] [rbp+38h] BYREF
  __int64 v14; // [rsp+68h] [rbp+40h] BYREF

  v1 = *(_QWORD *)a1;
  v13 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *))(v1 + 168);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v4 = v3(a1, &v13);
  if ( v4 >= 0 )
  {
    v5 = v13;
    if ( v13 )
    {
      v14 = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      v4 = v6(v5, &v14);
      if ( v4 < 0 )
        goto LABEL_22;
      if ( v14 )
      {
        v7 = v13;
        v11 = 0LL;
        v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 80LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        v4 = v8(v7, &v11);
        if ( v4 >= 0 && v11 )
        {
          v4 = -2147024809;
          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC9u);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        if ( v4 < 0 )
          goto LABEL_22;
      }
      LODWORD(v11) = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 160LL))(v13, &v11);
      if ( v4 < 0 )
        goto LABEL_22;
      if ( (unsigned int)(v11 - 1) <= 0x1E )
      {
        LODWORD(v11) = 0;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 144LL))(v13, &v11);
        if ( v4 < 0 )
        {
LABEL_22:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          goto LABEL_23;
        }
        if ( (unsigned int)(v11 - 1) <= 0xB )
        {
          LODWORD(v11) = 0;
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 112LL))(v13, &v11);
          if ( v4 < 0 )
            goto LABEL_22;
          if ( (_DWORD)v11 )
            goto LABEL_22;
          v12 = 0;
          v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v12);
          if ( v4 < 0 || ((v12 - 1) & 0xFFFFFFF9) != 0 || v12 == 7 )
            goto LABEL_22;
          v9 = 11212;
        }
        else
        {
          v9 = 11210;
        }
      }
      else
      {
        v9 = 11211;
      }
      v4 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, v9);
      goto LABEL_22;
    }
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)v4;
}
