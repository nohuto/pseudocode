/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800F2DB8
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800F10E0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800F0FEC (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800F1E38 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18017500C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int v4; // ebx
  const wchar_t *v5; // r8
  const wchar_t *v6; // r8
  const wchar_t *v7; // r8
  const wchar_t *v8; // r8
  const wchar_t *v9; // r8
  const wchar_t *v10; // r8
  const wchar_t *v11; // r8
  const wchar_t *v12; // r8
  const wchar_t *v13; // r8
  const wchar_t *v14; // r8

  v4 = -2147467259;
  if ( (int)OsInformation::PopulateOsInformation((CTpRequestMessage *)((char *)this + 32)) >= 0 )
  {
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj");
    if ( v4 >= 0 )
    {
      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin");
      if ( v4 >= 0 )
      {
        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld");
        if ( v4 >= 0 )
        {
          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld");
          if ( v4 >= 0 )
          {
            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe");
            if ( v4 >= 0 )
            {
              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld");
              if ( v4 >= 0 )
              {
                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp");
                if ( v4 >= 0 )
                {
                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch");
                  if ( v4 >= 0 )
                  {
                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid");
                    if ( v4 >= 0 )
                    {
                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid");
                      if ( v4 >= 0 )
                      {
                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku");
                        if ( v4 >= 0 )
                        {
                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain");
                          if ( v4 >= 0 )
                          {
                            v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite");
                            if ( v4 >= 0 )
                            {
                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype");
                              if ( v4 >= 0 )
                              {
                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid");
                                if ( v4 >= 0 )
                                {
                                  if ( !*((_QWORD *)this + 12)
                                    || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr"), v4 >= 0) )
                                  {
                                    if ( !*((_DWORD *)this + 26)
                                      || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi"), v4 >= 0) )
                                    {
                                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty");
                                      if ( v4 >= 0 )
                                      {
                                        v5 = (const wchar_t *)*((_QWORD *)this + 14);
                                        if ( v5 == *((const wchar_t **)this + 15)
                                          || (v4 = CTpArgumentSet::SetArgumentString(
                                                     (CTpArgumentSet **)a2,
                                                     L"iever",
                                                     v5),
                                              v4 >= 0) )
                                        {
                                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos");
                                          if ( v4 >= 0 )
                                          {
                                            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram");
                                            if ( v4 >= 0 )
                                            {
                                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"svolsz");
                                              if ( v4 >= 0 )
                                              {
                                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wimbt");
                                                if ( v4 >= 0 )
                                                {
                                                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"blddt");
                                                  if ( v4 >= 0 )
                                                  {
                                                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldtm");
                                                    if ( v4 >= 0 )
                                                    {
                                                      v6 = (const wchar_t *)*((_QWORD *)this + 21);
                                                      if ( v6 == *((const wchar_t **)this + 22)
                                                        || (v4 = CTpArgumentSet::SetArgumentString(
                                                                   (CTpArgumentSet **)a2,
                                                                   L"bldbrch",
                                                                   v6),
                                                            v4 >= 0) )
                                                      {
                                                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldchk");
                                                        if ( v4 >= 0 )
                                                        {
                                                          if ( !*((_DWORD *)this + 51)
                                                            && !*((_DWORD *)this + 52)
                                                            && !*((_DWORD *)this + 53)
                                                            && !*((_DWORD *)this + 54)
                                                            || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wpvermaj"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wpvermin"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmaj"),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmin"),
                                                                v4 >= 0) )
                                                          {
                                                            v4 = CTpArgumentSet::SetArgumentString(
                                                                   (CTpArgumentSet **)a2,
                                                                   L"os",
                                                                   L"windows");
                                                            if ( v4 >= 0 )
                                                            {
                                                              v4 = CTpArgumentSet::SetArgumentString(
                                                                     (CTpArgumentSet **)a2,
                                                                     L"osver",
                                                                     *((const wchar_t **)this + 28));
                                                              if ( v4 >= 0 )
                                                              {
                                                                v7 = (const wchar_t *)*((_QWORD *)this + 33);
                                                                if ( v7 == *((const wchar_t **)this + 34)
                                                                  || (v4 = CTpArgumentSet::SetArgumentString(
                                                                             (CTpArgumentSet **)a2,
                                                                             L"buildflightid",
                                                                             v7),
                                                                      v4 >= 0) )
                                                                {
                                                                  v8 = (const wchar_t *)*((_QWORD *)this + 37);
                                                                  if ( v8 == *((const wchar_t **)this + 38)
                                                                    || (v4 = CTpArgumentSet::SetArgumentString(
                                                                               (CTpArgumentSet **)a2,
                                                                               L"ring",
                                                                               v8),
                                                                        v4 >= 0) )
                                                                  {
                                                                    v9 = (const wchar_t *)*((_QWORD *)this + 41);
                                                                    if ( v9 == *((const wchar_t **)this + 42)
                                                                      || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                 (CTpArgumentSet **)a2,
                                                                                 L"flightbranch",
                                                                                 v9),
                                                                          v4 >= 0) )
                                                                    {
                                                                      v10 = (const wchar_t *)*((_QWORD *)this + 45);
                                                                      if ( v10 == *((const wchar_t **)this + 46)
                                                                        || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                   (CTpArgumentSet **)a2,
                                                                                   L"expid",
                                                                                   v10),
                                                                            v4 >= 0) )
                                                                      {
                                                                        v11 = (const wchar_t *)*((_QWORD *)this + 49);
                                                                        if ( v11 == *((const wchar_t **)this + 50)
                                                                          || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                     (CTpArgumentSet **)a2,
                                                                                     L"fconid",
                                                                                     v11),
                                                                              v4 >= 0) )
                                                                        {
                                                                          v12 = (const wchar_t *)*((_QWORD *)this + 53);
                                                                          if ( v12 == *((const wchar_t **)this + 54)
                                                                            || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                       (CTpArgumentSet **)a2,
                                                                                       L"edition",
                                                                                       v12),
                                                                                v4 >= 0) )
                                                                          {
                                                                            v13 = (const wchar_t *)*((_QWORD *)this + 57);
                                                                            if ( v13 == *((const wchar_t **)this + 58)
                                                                              || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                         (CTpArgumentSet **)a2,
                                                                                         L"containerid",
                                                                                         v13),
                                                                                  v4 >= 0) )
                                                                            {
                                                                              v14 = (const wchar_t *)*((_QWORD *)this + 61);
                                                                              if ( v14 == *((const wchar_t **)this + 62)
                                                                                || (v4 = CTpArgumentSet::SetArgumentString(
                                                                                           (CTpArgumentSet **)a2,
                                                                                           L"containertype",
                                                                                           v14),
                                                                                    v4 >= 0) )
                                                                              {
                                                                                CTpArgumentSet::SetArgumentUInt32(
                                                                                  a2,
                                                                                  L"edu");
                                                                                v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                                       a2,
                                                                                       L"servicinginprogress");
                                                                                if ( v4 >= 0 )
                                                                                {
                                                                                  v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                                         a2,
                                                                                         L"featureupdatependingreboot");
                                                                                  if ( v4 >= 0 )
                                                                                  {
                                                                                    v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                                           a2,
                                                                                           L"recoveryenvironment");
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
