/*
 * XREFs of ?DwsLinkProcess@tagWND@@QEAAXPEAUtagPROCESSINFO@@W4DwsLinkSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DwsLinkWindow@tagPROCESSINFO@@QEAAXPEAUContribueToProcessDws@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

void __fastcall tagWND::DwsLinkProcess(__int64 *a1, tagPROCESSINFO *a2, int a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  _QWORD *i; // rax
  int v9; // r15d
  char v10; // si
  char v11; // r14
  int v12; // ebx
  __int64 v13; // rdi
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  tagPROCESSINFO **v17; // r14
  _QWORD *v18; // rax
  __int64 v19; // rcx
  char v20; // si
  char v21; // r12
  int v22; // ebx
  __int64 v23; // rdi
  __int64 v24; // rax

  if ( a2 == *(tagPROCESSINFO **)(a1[2] + 464) )
  {
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)a2 + 3) & 0x1000) == 0 )
  {
    v6 = a1[5];
    if ( *(char *)(v6 + 20) >= 0 && *(char *)(v6 + 19) >= 0 )
    {
      v7 = a1 + 50;
      for ( i = (_QWORD *)a1[50]; i != v7; i = (_QWORD *)*i )
      {
        if ( (tagPROCESSINFO *)*(i - 2) == a2 )
        {
          v9 = *((_DWORD *)i - 2) | a3;
          *((_DWORD *)i - 2) = v9;
          v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v12 = *((_DWORD *)a2 + 14);
            v13 = *a1;
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
            WPP_RECORDER_AND_TRACE_SF_qDD(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              *(void **)(UserSessionState + 56728),
              4u,
              0xEu,
              0xAu,
              (GUID *)&WPP_536aae663e7432d573f615f591067f33_Traceguids,
              v13,
              v12,
              v9);
          }
          return;
        }
      }
      v15 = Win32AllocPoolZInitImpl(256LL, 0x38uLL, 1869706069LL);
      v17 = (tagPROCESSINFO **)v15;
      if ( v15 )
      {
        *(_QWORD *)(v15 + 8) = a2;
        *(_QWORD *)v15 = a1;
        *(_DWORD *)(v15 + 16) |= a3;
        v18 = (_QWORD *)(v15 + 24);
        v19 = *v7;
        if ( *(_QWORD **)(*v7 + 8LL) != v7 )
        {
          __fastfail(3u);
        }
        *v18 = v19;
        v18[1] = v7;
        *(_QWORD *)(v19 + 8) = v18;
        *v7 = v18;
        *((_DWORD *)a1 + 95) |= 0x8000000u;
        v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = *((_DWORD *)a2 + 14);
          v23 = *a1;
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
          WPP_RECORDER_AND_TRACE_SF_qDD(
            WPP_GLOBAL_Control->Logger,
            v20,
            v21,
            *(void **)(v24 + 56728),
            4u,
            0xEu,
            0xBu,
            (GUID *)&WPP_536aae663e7432d573f615f591067f33_Traceguids,
            v23,
            v22,
            a3);
        }
        tagPROCESSINFO::DwsLinkWindow(a2, v17);
      }
    }
  }
}
