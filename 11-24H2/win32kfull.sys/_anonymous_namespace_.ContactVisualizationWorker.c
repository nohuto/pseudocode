/*
 * XREFs of _anonymous_namespace_::ContactVisualizationWorker
 * Callers:
 *     EditionContactVisualization
 * Callees:
 *     _anonymous_namespace_::DeferPointerCursorOperation
 *     _anonymous_namespace_::GetWindowBarrelVisualizationSetting
 *     _anonymous_namespace_::GetWindowVisualizationSetting
 *     _anonymous_namespace_::PointerEventIntToDigitizerContactInfo
 *     _anonymous_namespace_::SwitchMouseCursors
 *     _GetPointerDeviceType
 *     _GetProp
 *     _IsTopLevelWindow
 *     DwmAsyncSendTouchContacts
 *     IsCurrentDesktopComposed
 */

_BOOL8 __fastcall anonymous_namespace_::ContactVisualizationWorker(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5)
{
  __int64 v5; // rbx
  int v6; // r14d
  __int64 v7; // rdi
  void *v8; // r12
  __int64 v9; // r15
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 UserSessionState; // rax
  __int64 ContactVisualizationPointerEventInt; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // esi
  __int64 v21; // rdi
  __int64 v22; // rax
  unsigned int Prop; // eax
  unsigned __int8 v24; // di
  __int64 v25; // rdi
  __int64 v26; // rax
  unsigned int v27; // eax
  int v28; // ecx
  BOOL v29; // edi
  __int64 v30; // rdx
  __int64 v31; // rsi
  BOOL v32; // edx
  __int64 v33; // rbx
  int v34; // eax
  __int64 i; // rdi
  unsigned int v36; // esi
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  void *v40; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // [rsp+30h] [rbp-48h]
  int v46; // [rsp+34h] [rbp-44h] BYREF
  int v47; // [rsp+38h] [rbp-40h]
  __int64 v48; // [rsp+40h] [rbp-38h]
  _DWORD v49[4]; // [rsp+48h] [rbp-30h] BYREF
  _DWORD v50[8]; // [rsp+58h] [rbp-20h] BYREF
  int v51; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v52; // [rsp+C8h] [rbp+50h]
  __int64 v53; // [rsp+D0h] [rbp+58h]
  int v54; // [rsp+D8h] [rbp+60h]

  v54 = a4;
  v53 = a3;
  v52 = a2;
  v5 = a1;
  v6 = 0;
  v47 = 0;
  v7 = a2;
  v8 = 0LL;
  v9 = a1;
  v10 = *(_DWORD *)UPDWORDPointer(8216LL);
  v45 = v10;
  if ( (unsigned int)IsCurrentDesktopComposed(v11) )
  {
    v8 = (void *)Win32AllocPoolZInit(40 * v5, 1987081045LL);
  }
  v13 = 0LL;
  if ( (_DWORD)v5 )
  {
    v14 = v53;
    do
    {
      v46 = 0;
      UserSessionState = W32GetUserSessionState(v12);
      ContactVisualizationPointerEventInt = CTouchProcessor::GetContactVisualizationPointerEventInt(
                                              *(_QWORD *)(UserSessionState + 3256),
                                              v7,
                                              (__int64)&v46);
      v48 = ContactVisualizationPointerEventInt;
      if ( ContactVisualizationPointerEventInt )
      {
        v17 = ContactVisualizationPointerEventInt + 8;
        if ( (unsigned int)(*(_DWORD *)(ContactVisualizationPointerEventInt + 8) - 2) <= 1
          && !(unsigned int)GetWorkspaceId(*(_QWORD *)(ContactVisualizationPointerEventInt + 24)) )
        {
          if ( *(_DWORD *)v17 == 3 && (unsigned int)GetPointerDeviceType(*(_QWORD *)(v17 + 16), v18) == 1 )
          {
            v42 = *(_QWORD *)(W32GetUserSessionState(v12) + 37504);
            *(_DWORD *)(v42 + 84) = (*(_DWORD *)(v17 + 12) >> 1) & 1;
            v43 = *(_QWORD *)(W32GetUserSessionState(v42) + 37504);
            if ( !*(_DWORD *)(v43 + 88)
              || *(_DWORD *)(W32GetUserSessionState(v43) + 37532) == 2
              || (*(_DWORD *)(v17 + 12) & 0x10001) != 0 )
            {
              v44 = *(_QWORD *)(W32GetUserSessionState(v43) + 37504);
              _InterlockedAnd((volatile signed __int32 *)(v44 + 100), 0xFFFFF8FF);
              _InterlockedOr(
                (volatile signed __int32 *)(*(_QWORD *)(W32GetUserSessionState(v44) + 37504) + 100LL),
                0x100u);
            }
            v49[0] = *(_DWORD *)(v17 + 12);
            v49[1] = *(_DWORD *)(v17 + 32);
            v49[2] = *(_DWORD *)(v17 + 36);
            anonymous_namespace_::DeferPointerCursorOperation(v17, (__int64)v49);
          }
          else
          {
            v12 = *(_QWORD *)(W32GetUserSessionState(v12) + 37504);
            if ( !*(_DWORD *)(v12 + 84) && (*(_DWORD *)(v17 + 12) & 0x2000) != 0 )
            {
              v50[0] = *(_DWORD *)(v17 + 12);
              v20 = 0;
              v50[1] = *(_DWORD *)(v17 + 32);
              v50[2] = *(_DWORD *)(v17 + 36);
              if ( (unsigned int)(*(_DWORD *)v17 - 2) <= 1 )
              {
                v12 = *(_QWORD *)(v17 + 24);
                if ( v12 )
                {
                  v21 = ValidateHwnd(v12);
                  if ( v21 )
                  {
                    while ( v21 )
                    {
                      v22 = W32GetUserSessionState(v12);
                      Prop = GetProp(v21, *(unsigned __int16 *)(v22 + 42550), 1u);
                      if ( (Prop & 0x20000000) != 0 )
                      {
                        v20 = (Prop >> 13) & 1;
                        break;
                      }
                      if ( IsTopLevelWindow(v21) )
                      {
                        v21 = 0LL;
                      }
                      else
                      {
                        v21 = *(_QWORD *)(v21 + 104);
                      }
                    }
                  }
                }
              }
              if ( (*(_DWORD *)(v17 + 12) & 0x10001) != 0 )
              {
                v24 = 0;
                if ( *(_DWORD *)v17 == 3 && (unsigned int)GetPointerDeviceType(*(_QWORD *)(v17 + 16), v19) == 2 || v20 )
                {
                  v28 = 4;
                }
                else
                {
                  if ( *(_DWORD *)v17 == 2 )
                  {
                    v12 = *(_QWORD *)(v17 + 24);
                    if ( v12 )
                    {
                      v25 = ValidateHwnd(v12);
                      if ( v25 )
                      {
                        while ( v25 )
                        {
                          v26 = W32GetUserSessionState(v12);
                          v27 = GetProp(v25, *(unsigned __int16 *)(v26 + 42550), 1u);
                          if ( (v27 & 0x10000000) != 0 )
                          {
                            if ( ((v27 >> 12) & 1) != 0 )
                            {
                              goto LABEL_74;
                            }
                            break;
                          }
                          if ( IsTopLevelWindow(v25) )
                          {
                            v25 = 0LL;
                          }
                          else
                          {
                            v25 = *(_QWORD *)(v25 + 104);
                          }
                        }
                      }
                    }
                  }
                  if ( (unsigned int)IsCurrentDesktopComposed(v12) )
                  {
                    v24 = 0;
                  }
                  else
                  {
LABEL_74:
                    v24 = 1;
                  }
                  v28 = *(_DWORD *)v17;
                }
                anonymous_namespace_::SwitchMouseCursors(v28, v24);
              }
              if ( !v20 )
              {
                anonymous_namespace_::DeferPointerCursorOperation(v17, (__int64)v50);
              }
              v10 = v45;
              v7 = v52;
            }
          }
          if ( a5 != 3 )
          {
            v51 = 0;
            if ( *(_DWORD *)v17 != 2
              || (unsigned int)anonymous_namespace_::GetWindowVisualizationSetting(
                                 v17,
                                 v10 == 0,
                                 a5 == 2,
                                 v10 == 2,
                                 &v51)
              || v51 )
            {
              if ( v8 )
              {
                v29 = 1;
                v30 = 5 * v13;
                v13 = (unsigned int)(v13 + 1);
                v31 = (__int64)v8 + 8 * v30;
                if ( *(_DWORD *)v17 == 3 )
                {
                  v29 = anonymous_namespace_::GetWindowBarrelVisualizationSetting(v17, v46 != 0) != 0;
                }
                v32 = v54 && a5 == 2;
                v33 = v48;
                anonymous_namespace_::PointerEventIntToDigitizerContactInfo(v48, v32, v29, v51, v31);
                v34 = *(_DWORD *)(v33 + 20);
                if ( (v34 & 0x10000) != 0 )
                {
                  EtwTraceContactVisualizationDown();
                }
                else if ( (v34 & 0x40000) != 0 )
                {
                  EtwTraceContactVisualizationUp();
                }
                v7 = v52;
              }
            }
          }
        }
      }
      v10 = v45;
      v7 += v14;
      v52 = v7;
      --v9;
    }
    while ( v9 );
    v6 = v47;
  }
  if ( v8 )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)v13; i = v36 + (unsigned int)i )
    {
      v36 = v13 - i;
      if ( (unsigned int)(v13 - i) > 0xB )
      {
        v36 = 11;
      }
      v37 = *(_QWORD *)(W32GetUserSessionState(v12) + 19848);
      v40 = (void *)ReferenceDwmApiPort(v39, v38);
      v6 = DwmAsyncSendTouchContacts(v40, (__int64)v8 + 40 * i, v37, v36);
      if ( v6 < 0 )
      {
        break;
      }
    }
    Win32FreePool(v8);
  }
  return v6 >= 0;
}
