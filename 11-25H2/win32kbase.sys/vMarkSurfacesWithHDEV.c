/*
 * XREFs of ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     vUnreferencePdevWorker
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgSafeNextObjt
 */

void __fastcall vMarkSurfacesWithHDEV(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  char v6; // dl
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // edi
  __int64 i; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  _ERESOURCE *v17; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 3856), 1uLL);
  v7 = *((_QWORD *)a1 + 223);
  v8 = v6 & 0xF;
  *(_QWORD *)(v5 + 16 * v8 + 3880) = v7;
  *(_QWORD *)(v5 + 16 * (v8 + 242)) = a1;
  SEMOBJ<20>::SEMOBJ<20>(&v17);
  v16 = 0LL;
  v11 = (_DWORD)a1[10] & 0x80000;
  for ( i = 0LL; ; i = v13 )
  {
    LOBYTE(v9) = 5;
    v13 = HmgSafeNextObjt(i, v9, &v16, v10);
    if ( !v13 )
    {
      break;
    }
    v15 = v16;
    if ( *(HDEV *)(v16 + 48) == a1 || !v11 && *(_QWORD *)(v16 + 40) == v7 )
    {
      if ( *(_WORD *)(v16 + 100)
        || (*(_DWORD *)(v16 + 112) &= 0xFFFC4A10, *(_QWORD *)(v15 + 40) = 0LL, *(HDEV *)(v15 + 48) == a1) )
      {
        *(_QWORD *)(v15 + 48) = 0LL;
      }
    }
  }
  SEMOBJ<20>::vUnlock(&v17, v9, v14);
}
