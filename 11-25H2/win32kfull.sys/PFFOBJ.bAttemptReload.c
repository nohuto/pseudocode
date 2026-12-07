/*
 * XREFs of ?bAttemptReload@PFFOBJ@@QEAAHXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 */

__int64 __fastcall PFFOBJ::bAttemptReload(struct PFF **this)
{
  struct PFF *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  struct PFF *v5; // rdx
  unsigned int v6; // r14d
  int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 SessionState; // rax
  __int64 v11; // r15
  _QWORD v13[8]; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v14; // [rsp+C0h] [rbp+67h] BYREF
  unsigned __int16 *v15; // [rsp+C8h] [rbp+6Fh] BYREF
  struct PFF **v16; // [rsp+D0h] [rbp+77h] BYREF
  struct PFF *v17; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = *this;
  v3 = *((_DWORD *)v2 + 13);
  if ( (v3 & 0x1000) == 0 )
  {
    return 0LL;
  }
  v4 = 1;
  *((_DWORD *)v2 + 13) = v3 & 0xFFFFEFFF;
  v5 = *this;
  if ( *((_DWORD *)*this + 14) != 1 || (*((_DWORD *)v5 + 13) & 8) != 0 )
  {
    return 0LL;
  }
  v6 = *((_DWORD *)v5 + 8);
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v15, 2 * v6);
  if ( !v15
    || (cCapString(v15, *((WCHAR **)*this + 3), v6),
        v7 = *((_DWORD *)*this + 13) & 0x200,
        SessionState = W32GetSessionState(v9, v8),
        v16 = 0LL,
        v11 = *(_QWORD *)(SessionState + 96),
        v13[0] = *(_QWORD *)(v11 + 20416),
        PUBLIC_PFTOBJ::pPFFGet(
          (PUBLIC_PFTOBJ *)v13,
          v15,
          v6,
          *((_DWORD *)*this + 9),
          *((struct tagDESIGNVECTOR **)*this + 5),
          *((_DWORD *)*this + 12),
          &v16,
          0) != *this) )
  {
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v15);
    return 0LL;
  }
  if ( PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v13, *this, v16, 0)
    && (GreQuerySystemTime(v11 + 20432),
        v17 = 0LL,
        v14 = 0,
        (unsigned int)PUBLIC_PFTOBJ::bLoadFonts(
                        (PUBLIC_PFTOBJ *)v13,
                        v15,
                        v6,
                        1u,
                        0LL,
                        0,
                        &v14,
                        v7 != 0 ? 514 : 2,
                        &v17,
                        0,
                        0,
                        0LL,
                        1,
                        1)) )
  {
    GreQuerySystemTime(v11 + 20432);
  }
  else
  {
    v4 = 0;
  }
  GreAcquireSemaphore<17,>(v11 + 4872);
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v15);
  return v4;
}
