/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_Destroy
 *     HDXA_Destroy
 *     HDXA_LetHandlerProcessCommandEx
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  int v4; // ebx
  unsigned int v5; // r12d
  HMENU v6; // r15
  struct _DCA *v7; // rax
  HKEY v8; // rdx
  struct IDataObject *v9; // rdx
  unsigned int v10; // r14d
  UINT *v11; // rsi
  HWND *v12; // r14
  int MenuDefaultItem; // esi
  __int64 result; // rax
  UINT v15; // ecx
  int v16; // eax
  _DWORD *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-E0h]
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+28h] [rbp-D8h]
  IUnknown *v20; // [rsp+50h] [rbp-B0h]
  struct _DSA *v21; // [rsp+60h] [rbp-A0h]
  struct _DSA *v22; // [rsp+68h] [rbp-98h]
  HDSA hdsa; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+84h] [rbp-7Ch]
  __int64 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  unsigned int Src[2]; // [rsp+A0h] [rbp-60h] BYREF
  HWND v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp-38h]
  __int128 v35; // [rsp+CCh] [rbp-34h]
  __int128 v36; // [rsp+DCh] [rbp-24h]
  __int128 v37; // [rsp+ECh] [rbp-14h]
  __int64 v38; // [rsp+FCh] [rbp-4h]
  int v39; // [rsp+104h] [rbp+4h]

  v4 = 0;
  v5 = -2147024882;
  v6 = SHLoadPopupMenu(g_hinst, *((_DWORD *)a2 + 12));
  if ( v6 )
  {
    v21 = DSA_Create(40, 4);
    hdsa = DSA_Create(16, 4);
    v7 = DSA_Create(16, 4);
    v22 = v7;
    if ( v21 && hdsa && v7 )
    {
      v8 = (HKEY)*((_QWORD *)a2 + 5);
      if ( v8 && v8 != *((HKEY *)a2 + 4) )
      {
        _AddItemsFromKey((int *)hdsa, v8, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
        v7 = v22;
      }
      if ( *((_QWORD *)a2 + 4) )
      {
        _AddItemsFromKey((int *)hdsa, *((HKEY *)a2 + 4), L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
      }
      v9 = (struct IDataObject *)*((_QWORD *)a2 + 1);
      v26 = 4096;
      v20 = (IUnknown *)*((_QWORD *)this + 2);
      v19 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 5);
      v24 = (__int64)v6;
      v25 = 0;
      v27 = 0x7FFFLL;
      v28 = 0LL;
      HDXA_QueryContextMenu(
        v21,
        v9,
        1u,
        (__int64)a2 + 32,
        0LL,
        v19,
        (__int64)&v24,
        0,
        (int *)hdsa,
        0LL,
        v20,
        (__int64)v22);
    }
    v10 = 0;
    v11 = dword_18067A370;
    do
    {
      if ( GetMenuState(v6, *v11, 0) != -1 )
      {
        v15 = v11[1];
        if ( (v15 & **((_DWORD **)a2 + 3)) != 0 )
        {
          if ( v15 == *(_DWORD *)a2 )
          {
            SetMenuDefaultItem(v6, *v11, 0);
          }
        }
        else
        {
          RemoveMenu(v6, *v11, 0);
        }
      }
      ++v10;
      v11 += 2;
    }
    while ( v10 < 8 );
    if ( (*((_BYTE *)this + 48) & 1) != 0 || !*((_DWORD *)this + 12) && **((_DWORD **)a2 + 3) == *(_DWORD *)a2 )
    {
      v12 = (HWND *)((char *)this + 32);
      MenuDefaultItem = GetMenuDefaultItem(v6, 0, 0);
      if ( *((_QWORD *)this + 4) )
      {
        SetForegroundWindow(*v12);
      }
    }
    else
    {
      v12 = (HWND *)((char *)this + 32);
      LODWORD(v18) = 0;
      MenuDefaultItem = SHTrackPopupMenu(
                          (__int64)v6,
                          258LL,
                          *((unsigned int *)a2 + 4),
                          *((unsigned int *)a2 + 5),
                          v18,
                          *((_QWORD *)this + 4),
                          0LL);
    }
    if ( MenuDefaultItem )
    {
      if ( (unsigned int)(MenuDefaultItem - 4096) > 0x6FFF )
      {
        if ( MenuDefaultItem != -1 )
        {
          v16 = 0;
          v17 = dword_18067A370;
          while ( (unsigned __int64)v16 < 8 )
          {
            if ( MenuDefaultItem == *v17 )
            {
              v4 = dword_18067A370[2 * v16 + 1];
              break;
            }
            ++v16;
            v17 += 2;
          }
          v5 = 1;
        }
        goto LABEL_17;
      }
      v30 = *v12;
      *(_QWORD *)Src = 104LL;
      v32 = 0LL;
      v31 = (unsigned __int16)(MenuDefaultItem - 4096);
      v38 = 0LL;
      v39 = 0;
      v33 = 0LL;
      v34 = 1;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      SetICIKeyModifiers(&Src[1]);
      HDXA_LetHandlerProcessCommandEx(v21, Src, 0LL, 0LL);
    }
    v5 = 0;
LABEL_17:
    DSA_Destroy(hdsa);
    HDXA_Destroy(v21);
    DSA_Destroy(v22);
    DestroyMenu(v6);
    *((_DWORD *)a2 + 13) = MenuDefaultItem;
  }
  result = v5;
  **((_DWORD **)a2 + 3) = v4;
  return result;
}
