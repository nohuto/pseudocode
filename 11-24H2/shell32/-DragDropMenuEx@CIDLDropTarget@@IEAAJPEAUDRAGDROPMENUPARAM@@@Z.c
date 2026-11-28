/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x18002AF9C
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180482688 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     HDXA_LetHandlerProcessCommandEx @ 0x18002AA20 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002AF28 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18002BA30 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     HDXA_Destroy @ 0x1800905D8 (HDXA_Destroy.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802709F0 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  int v4; // ebx
  unsigned int v5; // r12d
  HMENU v6; // r15
  HDSA v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // r14d
  UINT *v10; // rsi
  HWND *v11; // r14
  UINT MenuDefaultItem; // esi
  __int64 result; // rax
  UINT v14; // ecx
  int v15; // eax
  _DWORD *v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+50h] [rbp-B0h]
  struct _DSA *v19; // [rsp+60h] [rbp-A0h]
  struct _DSA *v20; // [rsp+68h] [rbp-98h]
  struct _DSA *hdsa; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  int v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+84h] [rbp-7Ch]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  unsigned int Src[2]; // [rsp+A0h] [rbp-60h] BYREF
  HWND v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  __int128 v33; // [rsp+CCh] [rbp-34h]
  __int128 v34; // [rsp+DCh] [rbp-24h]
  __int128 v35; // [rsp+ECh] [rbp-14h]
  __int64 v36; // [rsp+FCh] [rbp-4h]
  int v37; // [rsp+104h] [rbp+4h]

  v4 = 0;
  v5 = -2147024882;
  v6 = SHLoadPopupMenu(g_hinst, *((_DWORD *)a2 + 12));
  if ( v6 )
  {
    v19 = DSA_Create(40, 4);
    hdsa = DSA_Create(16, 4);
    v7 = DSA_Create(16, 4);
    v20 = v7;
    if ( v19 && hdsa && v7 )
    {
      v8 = *((_QWORD *)a2 + 5);
      if ( v8 && v8 != *((_QWORD *)a2 + 4) )
      {
        _AddItemsFromKey(hdsa, v8, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
        v7 = v20;
      }
      if ( *((_QWORD *)a2 + 4) )
        _AddItemsFromKey(hdsa, *((_QWORD *)a2 + 4), L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
      v24 = 4096;
      v18 = *((_QWORD *)this + 2);
      v17 = *((_QWORD *)this + 5);
      v22 = (__int64)v6;
      v23 = 0;
      v25 = 0x7FFFLL;
      v26 = 0LL;
      HDXA_QueryContextMenu(v19, 0LL, v17, (__int64)&v22, 0, (__int64)hdsa, 0LL, v18, (__int64)v20);
    }
    v9 = 0;
    v10 = dword_180659DB0;
    do
    {
      if ( GetMenuState(v6, *v10, 0) != -1 )
      {
        v14 = v10[1];
        if ( (v14 & **((_DWORD **)a2 + 3)) != 0 )
        {
          if ( v14 == *(_DWORD *)a2 )
            SetMenuDefaultItem(v6, *v10, 0);
        }
        else
        {
          RemoveMenu(v6, *v10, 0);
        }
      }
      ++v9;
      v10 += 2;
    }
    while ( v9 < 8 );
    if ( (*((_BYTE *)this + 48) & 1) != 0 || !*((_DWORD *)this + 12) && **((_DWORD **)a2 + 3) == *(_DWORD *)a2 )
    {
      v11 = (HWND *)((char *)this + 32);
      MenuDefaultItem = GetMenuDefaultItem(v6, 0, 0);
      if ( *((_QWORD *)this + 4) )
        SetForegroundWindow(*v11);
    }
    else
    {
      v11 = (HWND *)((char *)this + 32);
      MenuDefaultItem = SHTrackPopupMenu(
                          v6,
                          258LL,
                          *((unsigned int *)a2 + 4),
                          *((unsigned int *)a2 + 5),
                          0,
                          *((_QWORD *)this + 4),
                          0LL);
    }
    if ( MenuDefaultItem )
    {
      if ( MenuDefaultItem - 4096 > 0x6FFF )
      {
        if ( MenuDefaultItem != -1 )
        {
          v15 = 0;
          v16 = dword_180659DB0;
          while ( (unsigned __int64)v15 < 8 )
          {
            if ( MenuDefaultItem == *v16 )
            {
              v4 = dword_180659DB0[2 * v15 + 1];
              break;
            }
            ++v15;
            v16 += 2;
          }
          v5 = 1;
        }
        goto LABEL_17;
      }
      v28 = *v11;
      *(_QWORD *)Src = 104LL;
      v30 = 0LL;
      v29 = (unsigned __int16)(MenuDefaultItem - 4096);
      v36 = 0LL;
      v37 = 0;
      v31 = 0LL;
      v32 = 1;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      SetICIKeyModifiers(&Src[1]);
      HDXA_LetHandlerProcessCommandEx(v19, Src, 0LL, 0LL);
    }
    v5 = 0;
LABEL_17:
    DSA_Destroy(hdsa);
    HDXA_Destroy(v19);
    DSA_Destroy(v20);
    DestroyMenu(v6);
    *((_DWORD *)a2 + 13) = MenuDefaultItem;
  }
  result = v5;
  **((_DWORD **)a2 + 3) = v4;
  return result;
}
