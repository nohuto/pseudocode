/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18013425C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180134F90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x180135494 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180137048 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801C3998 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // r8
  unsigned int v6; // r8d
  const wchar_t *v7; // r8
  const wchar_t *v8; // r8
  unsigned int v9; // r8d
  const wchar_t *v10; // r8
  const wchar_t *v11; // r8
  const wchar_t *v12; // r8
  const wchar_t *v13; // r8
  const wchar_t *v14; // r8
  const wchar_t *v15; // r8
  const wchar_t *v16; // r8
  const wchar_t *v17; // r8

  v4 = -2147467259;
  if ( (int)OsInformation::PopulateOsInformation((CTpRequestMessage *)((char *)this + 32)) >= 0 )
  {
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj", *((_DWORD *)this + 9));
    if ( v4 >= 0 )
    {
      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin", *((_DWORD *)this + 10));
      if ( v4 >= 0 )
      {
        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld", *((_DWORD *)this + 11));
        if ( v4 >= 0 )
        {
          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld", *((_DWORD *)this + 12));
          if ( v4 >= 0 )
          {
            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe", *((_DWORD *)this + 12));
            if ( v4 >= 0 )
            {
              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld", *((_DWORD *)this + 12));
              if ( v4 >= 0 )
              {
                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp", *((_DWORD *)this + 13));
                if ( v4 >= 0 )
                {
                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", *((_DWORD *)this + 14));
                  if ( v4 >= 0 )
                  {
                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid", *((_DWORD *)this + 15));
                    if ( v4 >= 0 )
                    {
                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid", *((_DWORD *)this + 16));
                      if ( v4 >= 0 )
                      {
                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku", *((_DWORD *)this + 17));
                        if ( v4 >= 0 )
                        {
                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain", *((_DWORD *)this + 18) != 0);
                          if ( v4 >= 0 )
                          {
                            v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite", *((_QWORD *)this + 10));
                            if ( v4 >= 0 )
                            {
                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype", *((_DWORD *)this + 22));
                              if ( v4 >= 0 )
                              {
                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid", *((_DWORD *)this + 23));
                                if ( v4 >= 0 )
                                {
                                  v5 = *((_QWORD *)this + 12);
                                  if ( !v5 || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr", v5), v4 >= 0) )
                                  {
                                    v6 = *((_DWORD *)this + 26);
                                    if ( !v6 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi", v6), v4 >= 0) )
                                    {
                                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty", *((_DWORD *)this + 27));
                                      if ( v4 >= 0 )
                                      {
                                        v7 = (const wchar_t *)*((_QWORD *)this + 14);
                                        if ( v7 == *((const wchar_t **)this + 15)
                                          || (v4 = CTpArgumentSet::SetArgumentString(a2, L"iever", v7), v4 >= 0) )
                                        {
                                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos", *((_DWORD *)this + 36));
                                          if ( v4 >= 0 )
                                          {
                                            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", *((_DWORD *)this + 37));
                                            if ( v4 >= 0 )
                                            {
                                              v4 = CTpArgumentSet::SetArgumentUInt32(
                                                     a2,
                                                     L"svolsz",
                                                     *((_DWORD *)this + 38));
                                              if ( v4 >= 0 )
                                              {
                                                v4 = CTpArgumentSet::SetArgumentUInt32(
                                                       a2,
                                                       L"wimbt",
                                                       *((_DWORD *)this + 39));
                                                if ( v4 >= 0 )
                                                {
                                                  v4 = CTpArgumentSet::SetArgumentUInt32(
                                                         a2,
                                                         L"blddt",
                                                         *((_DWORD *)this + 40));
                                                  if ( v4 >= 0 )
                                                  {
                                                    v4 = CTpArgumentSet::SetArgumentUInt32(
                                                           a2,
                                                           L"bldtm",
                                                           *((_DWORD *)this + 41));
                                                    if ( v4 >= 0 )
                                                    {
                                                      v8 = (const wchar_t *)*((_QWORD *)this + 21);
                                                      if ( v8 == *((const wchar_t **)this + 22)
                                                        || (v4 = CTpArgumentSet::SetArgumentString(a2, L"bldbrch", v8),
                                                            v4 >= 0) )
                                                      {
                                                        v4 = CTpArgumentSet::SetArgumentUInt32(
                                                               a2,
                                                               L"bldchk",
                                                               *((_DWORD *)this + 50));
                                                        if ( v4 >= 0 )
                                                        {
                                                          if ( (v9 = *((_DWORD *)this + 51)) == 0
                                                            && !*((_DWORD *)this + 52)
                                                            && !*((_DWORD *)this + 53)
                                                            && !*((_DWORD *)this + 54)
                                                            || (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpvermaj",
                                                                       v9),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpvermin",
                                                                       *((_DWORD *)this + 52)),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmaj",
                                                                       *((_DWORD *)this + 53)),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmin",
                                                                       *((_DWORD *)this + 54)),
                                                                v4 >= 0) )
                                                          {
                                                            v4 = CTpArgumentSet::SetArgumentString(
                                                                   a2,
                                                                   L"os",
                                                                   L"windows");
                                                            if ( v4 >= 0 )
                                                            {
                                                              v4 = CTpArgumentSet::SetArgumentString(
                                                                     a2,
                                                                     L"osver",
                                                                     *((const wchar_t **)this + 28));
                                                              if ( v4 >= 0 )
                                                              {
                                                                v10 = (const wchar_t *)*((_QWORD *)this + 33);
                                                                if ( v10 == *((const wchar_t **)this + 34)
                                                                  || (v4 = CTpArgumentSet::SetArgumentString(
                                                                             a2,
                                                                             L"buildflightid",
                                                                             v10),
                                                                      v4 >= 0) )
                                                                {
                                                                  v11 = (const wchar_t *)*((_QWORD *)this + 37);
                                                                  if ( v11 == *((const wchar_t **)this + 38)
                                                                    || (v4 = CTpArgumentSet::SetArgumentString(
                                                                               a2,
                                                                               L"ring",
                                                                               v11),
                                                                        v4 >= 0) )
                                                                  {
                                                                    v12 = (const wchar_t *)*((_QWORD *)this + 41);
                                                                    if ( v12 == *((const wchar_t **)this + 42)
                                                                      || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                 a2,
                                                                                 L"flightbranch",
                                                                                 v12),
                                                                          v4 >= 0) )
                                                                    {
                                                                      v13 = (const wchar_t *)*((_QWORD *)this + 45);
                                                                      if ( v13 == *((const wchar_t **)this + 46)
                                                                        || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                   a2,
                                                                                   L"expid",
                                                                                   v13),
                                                                            v4 >= 0) )
                                                                      {
                                                                        v14 = (const wchar_t *)*((_QWORD *)this + 49);
                                                                        if ( v14 == *((const wchar_t **)this + 50)
                                                                          || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                     a2,
                                                                                     L"fconid",
                                                                                     v14),
                                                                              v4 >= 0) )
                                                                        {
                                                                          v15 = (const wchar_t *)*((_QWORD *)this + 53);
                                                                          if ( v15 == *((const wchar_t **)this + 54)
                                                                            || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                       a2,
                                                                                       L"edition",
                                                                                       v15),
                                                                                v4 >= 0) )
                                                                          {
                                                                            v16 = (const wchar_t *)*((_QWORD *)this + 57);
                                                                            if ( v16 == *((const wchar_t **)this + 58)
                                                                              || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                         a2,
                                                                                         L"containerid",
                                                                                         v16),
                                                                                  v4 >= 0) )
                                                                            {
                                                                              v17 = (const wchar_t *)*((_QWORD *)this + 61);
                                                                              if ( v17 == *((const wchar_t **)this + 62)
                                                                                || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                           a2,
                                                                                           L"containertype",
                                                                                           v17),
                                                                                    v4 >= 0) )
                                                                              {
                                                                                CTpArgumentSet::SetArgumentUInt32(
                                                                                  a2,
                                                                                  L"edu",
                                                                                  *((_DWORD *)this + 64));
                                                                                v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                                       a2,
                                                                                       L"servicinginprogress",
                                                                                       *((_DWORD *)this + 130));
                                                                                if ( v4 >= 0 )
                                                                                {
                                                                                  v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                                         a2,
                                                                                         L"featureupdatependingreboot",
                                                                                         *((_DWORD *)this + 131));
                                                                                  if ( v4 >= 0 )
                                                                                  {
                                                                                    v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                                           a2,
                                                                                           L"recoveryenvironment",
                                                                                           *((_DWORD *)this + 132));
                                                                                    if ( v4 >= 0 )
                                                                                      return 0;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
