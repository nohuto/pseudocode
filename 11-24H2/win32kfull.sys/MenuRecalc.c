/*
 * XREFs of MenuRecalc
 * Callers:
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 */

_QWORD *__fastcall MenuRecalc(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 *v3; // rsi
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 i; // rcx
  _BYTE *v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, a2);
  v3 = *(__int64 **)(W32GetUserSessionState(v2) + 21016);
  v5 = 0;
  v6 = *(_QWORD *)(W32GetUserSessionState(v4) + 21072);
  W32GetUserSessionState(v7);
  v9 = (_BYTE *)(v6 + 24);
  do
  {
    if ( *v9 == 2 )
    {
      v10 = *v3;
      v16[2] = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v16, v10);
      v11 = 0;
      *(_DWORD *)(*(_QWORD *)v16[0] + 64LL) = 0;
      *(_DWORD *)(*(_QWORD *)v16[0] + 68LL) = 0;
      for ( i = *(_QWORD *)v16[0]; v11 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 40LL) + 44LL); i = *(_QWORD *)v16[0] )
      {
        v12 = (int)v11++;
        v13 = 96 * v12;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 88LL) + v13) + 84LL) = 0x7FFFFFFF;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 88LL) + v13) + 88LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16[0] + 88LL) + v13) + 104LL) = -1;
      }
    }
    ++v5;
    v9 += 32;
    v3 += 5;
  }
  while ( v5 <= *(_DWORD *)(W32GetUserSessionState(i) + 21000) );
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v16, v14);
}
