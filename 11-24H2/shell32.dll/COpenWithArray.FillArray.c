/*
 * XREFs of ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCAppInfo@@QEAAPEAXI@Z
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     DPA_InsertPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenWithArray::FillArray(HDPA *this, const unsigned __int16 *a2)
{
  int v3; // ebp
  int v4; // esi
  HDPA v5; // rbx
  int v6; // eax
  struct _DPA *v7; // rdi
  PVOID Ptr; // rax
  HDPA hdpa[2]; // [rsp+20h] [rbp-38h] BYREF
  IEnumAssocHandlers *v11; // [rsp+30h] [rbp-28h] BYREF

  v11 = 0LL;
  v3 = SHAssocEnumHandlers(a2, ASSOC_FILTER_RECOMMENDED, &v11);
  if ( v3 >= 0 )
  {
    hdpa[0] = 0LL;
    v3 = PopulateSortedListFromIEnumAssocHandlers((__int64)v11, hdpa);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = hdpa[0];
      while ( 1 )
      {
        v6 = v5 ? *(_DWORD *)v5 : 0;
        if ( v4 >= v6 )
        {
          break;
        }
        v7 = (struct _DPA *)operator new(0x18uLL);
        hdpa[1] = v7;
        if ( v7 )
        {
          Ptr = DPA_GetPtr(v5, v4);
          *(_QWORD *)v7 = Ptr;
          *((_QWORD *)v7 + 1) = 0LL;
          *((_DWORD *)v7 + 4) = -1;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
        }
        else
        {
          v7 = 0LL;
        }
        if ( v7
          && ((*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v7 + 32LL))(*(_QWORD *)v7, (_QWORD *)v7 + 1) < 0
           || (unsigned int)CAppInfo::IconIndex(v7) == -1
           || DPA_InsertPtr(*this, 0x7FFFFFFF, v7) == -1) )
        {
          CAppInfo::`scalar deleting destructor'((LPVOID *)v7);
        }
        ++v4;
      }
      CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(hdpa);
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v11->lpVtbl->Release)(v11);
    CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(hdpa);
  }
  return (unsigned int)v3;
}
