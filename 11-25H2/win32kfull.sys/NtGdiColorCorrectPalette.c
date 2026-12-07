/*
 * XREFs of NtGdiColorCorrectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?ulGetEntries@XEPALOBJ@@QEAAKKKPEAUtagPALETTEENTRY@@H@Z
 *     ?ulSetEntries@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     Feature_4257891641__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtGdiColorCorrectPalette(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        struct tagPALETTEENTRY *Address,
        int a6)
{
  __int64 v6; // rdi
  unsigned int Entries; // ebx
  unsigned int v10; // ecx
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  __int64 v16; // [rsp+38h] [rbp-90h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v18[14]; // [rsp+50h] [rbp-78h] BYREF

  v6 = a4;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v18, a1);
  EPALOBJ::EPALOBJ((EPALOBJ *)&v16, a2);
  Entries = 0;
  if ( !v18[0] || !v16 )
  {
    goto LABEL_25;
  }
  if ( !(_DWORD)v6
    || (v10 = *(_DWORD *)(v16 + 28), (unsigned int)v6 > v10)
    || (unsigned int)v6 > 0x3FFFFFFF
    || a3 > v10
    || a3 + (unsigned int)v6 > v10 )
  {
    EngSetLastError(0x57u);
    EPALOBJ::~EPALOBJ((EPALOBJ *)&v16);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
    return 0LL;
  }
  if ( (*(_DWORD *)(v18[0] + 120LL) & 1) == 0 )
  {
LABEL_25:
    EngSetLastError(0x57u);
    goto LABEL_26;
  }
  if ( a6 )
  {
    if ( a6 == 1 )
    {
      if ( !(unsigned int)Feature_4257891641__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( 4 * v6 && ((unsigned __int8)Address & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        Entries = XEPALOBJ::ulSetEntries((XEPALOBJ *)&v16, a3, v6, Address);
        goto LABEL_26;
      }
      v14 = Gre::Base::Globals(v13);
      SEMOBJ<13>::SEMOBJ<13>(v17, v14);
      if ( 4 * v6 )
      {
        if ( ((unsigned __int8)Address & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
      Entries = XEPALOBJ::ulSetEntries((XEPALOBJ *)&v16, a3, v6, Address);
      goto LABEL_19;
    }
  }
  else
  {
    if ( (unsigned int)Feature_4257891641__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = Gre::Base::Globals(v11);
      SEMOBJ<13>::SEMOBJ<13>(v17, v12);
      ProbeForWrite(Address, 4LL * (unsigned int)v6, 4u);
      Entries = XEPALOBJ::ulGetEntries((XEPALOBJ *)&v16, a3, v6, Address, 0);
LABEL_19:
      SEMOBJ<13>::vUnlock(v17);
      goto LABEL_26;
    }
    ProbeForWrite(Address, 4 * v6, 4u);
    Entries = XEPALOBJ::ulGetEntries((XEPALOBJ *)&v16, a3, v6, Address, 0);
  }
LABEL_26:
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v16);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
  return Entries;
}
