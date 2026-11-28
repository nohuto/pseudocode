/*
 * XREFs of PerfpNotifyAndCollect @ 0x180092604
 * Callers:
 *     PerfpNotificationCallback @ 0x1800924E0 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpGetOrCreateQuery @ 0x1800929D8 (PerfpGetOrCreateQuery.c)
 *     PerfpReplyNotification @ 0x180092C38 (PerfpReplyNotification.c)
 *     PerfpAddQueryItemToStream @ 0x180092F44 (PerfpAddQueryItemToStream.c)
 *     PerfpFreeQuery @ 0x180094D2C (PerfpFreeQuery.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180126324 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0jx_EtwEventWriteTransfer @ 0x180128800 (McTemplateU0jx_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801293B4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpNotifyAndCollect(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  _QWORD *v3; // rsi
  _RTL_SRWLOCK *v4; // r14
  unsigned int v5; // ebx
  unsigned int v7; // r12d
  unsigned int v9; // eax
  int v10; // edx
  int v11; // ecx
  __int64 *v12; // rbx
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  BOOL (__stdcall *v16)(LPWCH); // rax
  __int64 *i; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r14
  char *v21; // r15
  __int128 *v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 *v34; // rdx
  __int64 **v35; // rax
  __int128 v36; // [rsp+30h] [rbp-40h] BYREF
  __int128 v37; // [rsp+40h] [rbp-30h]
  __int128 v38; // [rsp+50h] [rbp-20h]
  __int64 v39; // [rsp+60h] [rbp-10h]
  __int64 *v40; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v41; // [rsp+B8h] [rbp+48h]

  v41 = a2;
  v3 = *(_QWORD **)(a1 + 176);
  v4 = (_RTL_SRWLOCK *)(a1 + 128);
  v5 = a3;
  v7 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v9 = PerfpGetOrCreateQuery(&v40, a1, a2, v5);
  v12 = v40;
  v13 = v9;
  if ( !v9 )
  {
    if ( !v3[7] )
      goto LABEL_3;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0jqzq_EtwEventWriteTransfer(v11, v10, *(_QWORD *)(a1 + 176) + 16, 5, v40[2], *((_DWORD *)v40 + 6));
    v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v3[7])(5LL, v12[2], *((unsigned int *)v12 + 6));
    v13 = v28;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(v29, &PostCallback, v28);
    if ( !v13 )
    {
LABEL_3:
      v14 = v3[4];
      v15 = v3[6];
      v16 = (BOOL (__stdcall *)(LPWCH))v3[5];
      *(_QWORD *)&v37 = 0LL;
      *((_QWORD *)&v37 + 1) = 4120LL;
      if ( v14 && v16 )
      {
        *(_QWORD *)&v38 = v14;
        v39 = v15;
      }
      else
      {
        v39 = 0LL;
        *(_QWORD *)&v38 = PerfpAllocate;
        v16 = FreeEnvironmentStringsW;
      }
      *((_QWORD *)&v38 + 1) = v16;
      v13 = 0;
      *((_QWORD *)&v36 + 1) = &v36;
      *(_QWORD *)&v36 = &v36;
      for ( i = (__int64 *)v12[5]; i != v12 + 5; i = (__int64 *)*i )
      {
        v13 = PerfpAddQueryItemToStream(&v36, i);
        if ( v13 )
          break;
      }
      if ( v3[7] )
      {
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0jqzq_EtwEventWriteTransfer(v14, v15, (_DWORD)v3 + 16, 6, v12[2], *((_DWORD *)v12 + 6));
        v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v3[7])(6LL, v12[2], *((unsigned int *)v12 + 6));
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(v31, &PostCallback, v30);
      }
      if ( v13 )
      {
        while ( 1 )
        {
          v32 = v36;
          if ( (__int128 *)v36 == &v36 )
            break;
          if ( *(__int128 **)(v36 + 8) != &v36 )
            goto LABEL_50;
          v33 = *(_QWORD *)v36;
          if ( *(_QWORD *)(*(_QWORD *)v36 + 8LL) != (_QWORD)v36 )
            goto LABEL_50;
          *(_QWORD *)&v36 = *(_QWORD *)v36;
          *(_QWORD *)(v33 + 8) = &v36;
          (*((void (__fastcall **)(__int64, __int64))&v38 + 1))(v32, v39);
        }
      }
      else
      {
        v18 = ((__int64 (__fastcall *)(_QWORD, __int64))v38)(HIDWORD(v37), v39);
        v20 = v18;
        if ( v18 )
        {
          v7 = HIDWORD(v37);
          v21 = (char *)v18;
          v22 = (__int128 *)v36;
          while ( v22 != &v36 )
          {
            memcpy_0(v21, (char *)v22 + 24, *((unsigned int *)v22 + 5));
            v23 = *((unsigned int *)v22 + 5);
            v22 = *(__int128 **)v22;
            v21 += v23;
          }
        }
        else
        {
          v20 = 0LL;
        }
        while ( 1 )
        {
          v24 = v36;
          if ( (__int128 *)v36 == &v36 )
            break;
          if ( *(__int128 **)(v36 + 8) != &v36 )
            goto LABEL_50;
          v25 = *(_QWORD *)v36;
          if ( *(_QWORD *)(*(_QWORD *)v36 + 8LL) != (_QWORD)v36 )
            goto LABEL_50;
          *(_QWORD *)&v36 = *(_QWORD *)v36;
          *(_QWORD *)(v25 + 8) = &v36;
          (*((void (__fastcall **)(__int64, __int64))&v38 + 1))(v24, v39);
        }
        if ( v20 )
        {
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 8) != 0 )
            McTemplateU0jx_EtwEventWriteTransfer(v36, v19, v3 + 2, *v41);
          v13 = PerfpReplyNotification(a1, 0LL, v20, v7);
          ((void (__fastcall *)(__int64, _QWORD))v3[5])(v20, v3[6]);
        }
        else
        {
          v13 = 14;
        }
      }
      v4 = (_RTL_SRWLOCK *)(a1 + 128);
    }
  }
  if ( v12 )
  {
    v26 = *(_DWORD *)(a1 + 152);
    if ( v26 > 0x14 || !*((_DWORD *)v12 + 9) && !*((_DWORD *)v12 + 8) )
    {
      *(_DWORD *)(a1 + 152) = v26 - 1;
      v34 = (__int64 *)*v12;
      if ( *(__int64 **)(*v12 + 8) != v12 || (v35 = (__int64 **)v12[1], *v35 != v12) )
LABEL_50:
        __fastfail(3u);
      *v35 = v34;
      v34[1] = (__int64)v35;
      PerfpFreeQuery(v3, v12);
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  return v13;
}
