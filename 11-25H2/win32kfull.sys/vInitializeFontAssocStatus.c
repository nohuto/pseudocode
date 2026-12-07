/*
 * XREFs of ?vInitializeFontAssocStatus@@YAXXZ
 * Callers:
 *     ?bInitializeEUDCInternal@@YAHXZ
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 */

void __fastcall vInitializeFontAssocStatus(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  _WORD *v5; // r15
  __int64 v6; // rax
  struct PFE **v7; // rsi
  __int64 v8; // rbx
  unsigned int v9; // ebx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r14
  int v12; // ebx
  bool v13; // bl
  PFTOBJ *v14; // rcx
  _QWORD v15[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v16; // [rsp+80h] [rbp-19h] BYREF
  __int64 v17; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v18[2]; // [rsp+A0h] [rbp+7h] BYREF
  int v19; // [rsp+B0h] [rbp+17h]
  unsigned int v20; // [rsp+100h] [rbp+67h] BYREF
  struct PFF *v21; // [rsp+108h] [rbp+6Fh] BYREF

  SessionState = W32GetSessionState(a1, a2);
  v3 = *(_QWORD *)(SessionState + 96) + 4872LL;
  v4 = (_QWORD *)(*(_QWORD *)(SessionState + 96) + 14176LL);
  *(_DWORD *)(v3 + 9312) = 4;
  v5 = (_WORD *)(v3 + 14084);
  *(_QWORD *)(v3 + 9304) = FontAssocCharsetRoutine;
  *(_QWORD *)(v3 + 9320) = 0LL;
  *(_QWORD *)(v3 + 9328) = 0LL;
  *(_DWORD *)(v3 + 9336) = 0;
  *(_QWORD *)(v3 + 9344) = 0LL;
  *(_DWORD *)(v3 + 9352) = 0;
  *(_QWORD *)(v3 + 9360) = 0LL;
  *(_DWORD *)(v3 + 9368) = 0;
  *(_QWORD *)(v3 + 9376) = 0LL;
  *(_DWORD *)(v3 + 14072) = 0;
  *(_WORD *)(v3 + 14084) = 0;
  if ( RtlQueryRegistryValues(
         0x80000002,
         L"FontAssoc\\Associated CharSet",
         (PRTL_QUERY_REGISTRY_TABLE)(v3 + 9304),
         0LL,
         0LL) < 0 )
  {
    *(_DWORD *)(v3 + 14072) = 0;
  }
  *v4 = FontAssocDefaultRoutine;
  *(_WORD *)(v3 + 14604) = 0;
  if ( RtlQueryRegistryValues(
         0x80000002,
         L"FontAssoc\\Associated DefaultFonts",
         (PRTL_QUERY_REGISTRY_TABLE)(v3 + 9304),
         0LL,
         0LL) >= 0 )
  {
    *(_DWORD *)(v3 + 14692) = 1;
    if ( *v5 )
    {
      if ( *(_WORD *)(v3 + 14604) )
      {
        v6 = *(_QWORD *)(v3 + 15544);
        v7 = (struct PFE **)(v3 + 14672);
        v15[1] = v3 + 14604;
        v8 = -1LL;
        v16 = v6;
        v15[0] = v3 + 14672;
        v20 = 0;
        v21 = 0LL;
        do
        {
          ++v8;
        }
        while ( v5[v8] );
        v9 = v8 + 1;
        if ( v9 <= 0x1388000 )
        {
          v10 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v9);
          v11 = v10;
          if ( v10 )
          {
            cCapString(v10, (WCHAR *)(v3 + 14084), v9);
            v12 = PUBLIC_PFTOBJ::bLoadFonts(
                    (PUBLIC_PFTOBJ *)&v16,
                    v11,
                    v9,
                    1u,
                    0LL,
                    0,
                    &v20,
                    8u,
                    &v21,
                    0,
                    0,
                    (struct _EUDCLOAD *)v15,
                    1,
                    0);
            FreeTmpBuffer((__int64)v11);
            if ( v12 )
            {
              *(_QWORD *)(v3 + 9224) = 0LL;
              GreAcquirePushLockExclusive2<16,1>(v3);
              if ( (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v3 + 9216), *v7, 0) )
              {
                goto LABEL_16;
              }
              v13 = 0;
              v17 = *(_QWORD *)*v7;
              UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
                (UmfdClientSideFileViewMapper *)v18,
                (struct PFFOBJ *)&v17);
              if ( v19 == *(_DWORD *)(v18[0] + 36LL) )
              {
                v13 = (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v3 + 9216), *v7, 0) != 0;
              }
              UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v18);
              if ( v13 )
              {
LABEL_16:
                *(_DWORD *)(v3 + 14688) = 1;
                *(_DWORD *)(v3 + 8640) = 1;
              }
              GreReleasePushLockExclusive2<16,1>(v3);
              if ( !*(_DWORD *)(v3 + 14688) )
              {
                PFTOBJ::bUnloadEUDCFont(v14, (unsigned __int16 *)(v3 + 14084));
              }
            }
          }
        }
      }
    }
  }
  else
  {
    *(_DWORD *)(v3 + 14692) = 0;
  }
  *(_QWORD *)(v3 + 9304) = CountRegistryEntryRoutine;
  *(_QWORD *)(v3 + 9328) = v3 + 14704;
  *(_DWORD *)(v3 + 14704) = 0;
  *(_DWORD *)(v3 + 14700) = 0;
}
