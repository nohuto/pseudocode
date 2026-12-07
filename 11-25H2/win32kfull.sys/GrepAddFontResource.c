/*
 * XREFs of ?GrepAddFontResource@@YAHPEAGKKKKPEAUtagDESIGNVECTOR@@K@Z
 * Callers:
 *     NtGdiAddFontResourceW
 * Callees:
 *     ?Add@TrustedFontFileTable@@SAXPEBG@Z
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?RegistryNotificaionEnumerationEnd@@YAXPEAK@Z
 */

__int64 __fastcall GrepAddFontResource(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        struct tagDESIGNVECTOR *a6,
        unsigned int a7)
{
  unsigned int v10; // r15d
  unsigned int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rax
  struct PFF *v17; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v18[3]; // [rsp+78h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+C8h] [rbp+20h] BYREF

  v19 = 0;
  v10 = a2;
  if ( (a4 & 0x600) == 0x600 )
  {
    RegistryNotificaionEnumerationEnd(&v19, a2);
    return v19;
  }
  if ( !a1 )
  {
    EngSetLastError(0x57u);
    return v19;
  }
  if ( a4 != 0x80000000 )
  {
    if ( ((a4 & 8) == 0 || a5 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC))
      && ((a4 & 4) == 0 || a5 == (unsigned int)PsGetCurrentThreadId()) )
    {
      v11 = (2 * (a4 & 1)) | 4;
      if ( (a4 & 2) == 0 )
      {
        v11 = 2 * (a4 & 1);
      }
      v17 = 0LL;
      v14 = *(_QWORD *)(W32GetSessionState(2 * (a4 & 1), a2) + 96);
      if ( (a4 & 0x1C) == 0 )
      {
        v15 = *(_QWORD *)(v14 + 20416);
        goto LABEL_10;
      }
      if ( *(_QWORD *)(v14 + 20408) || (unsigned int)bInitPrivatePFT(v13, v12) )
      {
        v15 = *(_QWORD *)(v14 + 20408);
LABEL_10:
        v18[0] = v15;
        if ( !v15
          || !(unsigned int)PUBLIC_PFTOBJ::bLoadFonts(
                              (PUBLIC_PFTOBJ *)v18,
                              a1,
                              v10,
                              a3,
                              a6,
                              a7,
                              &v19,
                              v11,
                              &v17,
                              a4,
                              0,
                              0LL,
                              0,
                              0) )
        {
          v19 = 0;
        }
        if ( v19 )
        {
          GreQuerySystemTime(v14 + 20432);
        }
      }
    }
    return v19;
  }
  TrustedFontFileTable::Add(a1, a2);
  return 1LL;
}
