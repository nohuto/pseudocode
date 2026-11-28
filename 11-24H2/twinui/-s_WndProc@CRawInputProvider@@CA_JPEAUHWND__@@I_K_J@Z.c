/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800279D0
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___ @ 0x180027DB0 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180027E90 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x1800C237C (-_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c954a3c67caab3e1366b61893b510f9e__const___ @ 0x1800C5D44 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1800C5D44.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___ @ 0x1800F8644 (CRawInputProvider--_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, HRAWINPUT lParam)
{
  __int64 v4; // rdi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v11; // rsi
  struct tagRAWINPUT *v12; // rax
  struct tagRAWINPUT *v13; // rbx
  struct tagRAWINPUT *v14; // rdx
  int v15; // eax
  unsigned int v16; // r14d
  _DWORD *v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // rdx
  CRawTouchProcessor *v21; // rcx
  __int64 (__fastcall *v22)(CRawTouchProcessor *__hidden, struct tagRAWINPUT *); // rax
  HWND v23; // rcx
  unsigned int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int pcbSize; // [rsp+34h] [rbp-CCh] BYREF
  struct tagRAWINPUT *v26; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  LONG MessageTime; // [rsp+48h] [rbp-B8h] BYREF
  LONG v29; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v30[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v34[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v35[4]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v36[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v37; // [rsp+D4h] [rbp-2Ch]
  _BYTE v38[4]; // [rsp+D8h] [rbp-28h]
  __int16 v39; // [rsp+DCh] [rbp-24h]
  int v40; // [rsp+E0h] [rbp-20h]
  char v41; // [rsp+E4h] [rbp-1Ch]
  __int16 v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  char v44; // [rsp+F0h] [rbp-10h]
  __int16 v45; // [rsp+F4h] [rbp-Ch]
  int v46; // [rsp+F8h] [rbp-8h]
  char v47; // [rsp+FCh] [rbp-4h]
  __int16 v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+104h] [rbp+4h]
  char v50; // [rsp+108h] [rbp+8h]
  __int16 v51; // [rsp+10Ch] [rbp+Ch]
  int v52; // [rsp+110h] [rbp+10h]
  char v53; // [rsp+114h] [rbp+14h]
  __int16 v54; // [rsp+118h] [rbp+18h]
  int v55; // [rsp+11Ch] [rbp+1Ch]
  char v56; // [rsp+120h] [rbp+20h]
  __int16 v57; // [rsp+124h] [rbp+24h]
  int v58; // [rsp+128h] [rbp+28h]
  char v59; // [rsp+12Ch] [rbp+2Ch]
  __int16 v60; // [rsp+130h] [rbp+30h]
  int v61; // [rsp+134h] [rbp+34h]
  char v62; // [rsp+138h] [rbp+38h]
  __int16 v63; // [rsp+13Ch] [rbp+3Ch]
  int v64; // [rsp+140h] [rbp+40h]
  char v65; // [rsp+144h] [rbp+44h]

  v4 = 0LL;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return v4;
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v11 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
    v23 = hWnd;
    return DefWindowProcW(v23, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 255 )
  {
    v23 = *(HWND *)(WindowLongPtrW + 184);
    return DefWindowProcW(v23, Msg, wParam, (LPARAM)lParam);
  }
  pcbSize = 24;
  if ( !GetRawInputData(lParam, 0x10000003u, 0LL, &pcbSize, 0x18u) )
  {
    v12 = (struct tagRAWINPUT *)operator new[](pcbSize, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 && GetRawInputData(lParam, 0x10000003u, v12, &pcbSize, 0x18u) )
    {
      if ( v13->header.dwType )
      {
        if ( v13->header.dwType == 1 )
        {
          if ( *(_BYTE *)(v11 + 178) )
            CRawInputProvider::_OnRawKeyboardInput((CRawInputProvider *)v11, v13);
        }
        else if ( v13->header.dwType == 2 && *(_BYTE *)(v11 + 176) )
        {
          v21 = *(CRawTouchProcessor **)(v11 + 168);
          v22 = *(__int64 (__fastcall **)(CRawTouchProcessor *__hidden, struct tagRAWINPUT *))(*(_QWORD *)v21 + 24LL);
          if ( v22 == CRawTouchProcessor::ProcessInput )
            CRawTouchProcessor::ProcessInput(v21, v13);
          else
            v22(v21, v13);
        }
      }
      else if ( *(_BYTE *)(v11 + 177) )
      {
        v26 = v13;
        Point = 0LL;
        GetPhysicalCursorPos(&Point);
        v14 = v26;
        if ( v26->data.mouse.lLastX || v26->data.mouse.lLastY )
        {
          v30[0] = v26->data.mouse.lLastX;
          v30[1] = v26->data.mouse.lLastY;
          v33[0] = &Point;
          v33[1] = &v26;
          v33[2] = v30;
          MessageTime = GetMessageTime();
          v31[0] = &MessageTime;
          v31[1] = v33;
          v15 = 1;
          if ( *(_QWORD *)(v11 + 160) )
          {
            v16 = 0;
            do
            {
              if ( v16 >= *(_DWORD *)(v11 + 148) )
                break;
              v17 = (_DWORD *)(*(_QWORD *)(v11 + 160) + 32LL * v16);
              if ( *v17 == 1 )
                v15 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___(
                        v31,
                        v17 + 1,
                        v17 + 2);
              ++v16;
            }
            while ( v15 );
          }
          v14 = v26;
        }
        v36[0] = 1;
        v37 = 0;
        v38[0] = 1;
        v39 = 4;
        v40 = 1;
        v42 = 16;
        v45 = 64;
        v46 = 3;
        v48 = 256;
        v54 = 8;
        v57 = 32;
        v60 = 128;
        v63 = 512;
        v18 = 0;
        v61 = 3;
        v19 = 0;
        v41 = 1;
        v43 = 2;
        v44 = 1;
        v47 = 1;
        v49 = 4;
        v50 = 1;
        v51 = 2;
        v52 = 0;
        v53 = 0;
        v55 = 1;
        v56 = 0;
        v58 = 2;
        v59 = 0;
        v62 = 0;
        v64 = 4;
        v65 = 0;
        v24 = 0;
        do
        {
          if ( (v36[6 * v18] & v14->data.mouse.usButtonFlags) != 0 )
          {
            if ( v38[12 * v19] )
            {
              v34[0] = &Point;
              v34[1] = v36;
              v34[2] = &v24;
              v29 = GetMessageTime();
              v32[0] = &v29;
              v32[1] = v34;
              CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c954a3c67caab3e1366b61893b510f9e__const___(
                v11 + 144,
                v20,
                v32);
            }
            else
            {
              v35[0] = &Point;
              v35[1] = v36;
              v35[2] = &v24;
              CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___(v11, v35);
            }
            v14 = v26;
          }
          v18 = v24 + 1;
          v24 = v18;
          v19 = v18;
        }
        while ( v18 < 0xA );
      }
    }
    operator delete(v13);
  }
  return v4;
}
