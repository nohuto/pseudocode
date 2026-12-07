/*
 * XREFs of ?GrepRemoveFontMemResource@@YAHPEAX@Z
 * Callers:
 *     NtGdiAddFontMemResourceEx
 *     NtGdiRemoveFontMemResourceEx
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall GrepRemoveFontMemResource(void *a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  struct PFT *v6; // rcx
  struct PFF *PFFFromId; // rax
  BOOL v8; // eax
  __int64 v9; // rcx
  struct PFT *v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  struct PFF **v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = (unsigned int)a1;
  v3 = 0;
  v13 = 0LL;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v12, v4 + 4872);
  v6 = *(struct PFT **)(v4 + 20408);
  v11 = v6;
  if ( v6 )
  {
    PFFFromId = GetPFFFromId(v6, v2, &v13);
    if ( PFFFromId )
    {
      if ( (*((_DWORD *)PFFFromId + 13) & 0x10) != 0 )
      {
        v8 = PFTOBJ::bUnloadWorkhorse((PFTOBJ *)&v11, PFFFromId, v13, 0x30u);
        v9 = v12;
        v3 = v8;
        if ( v8 )
        {
          v9 = 0LL;
        }
        v12 = v9;
      }
    }
  }
  SEMOBJ<17>::vUnlock(&v12, v5);
  return v3;
}
