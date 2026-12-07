/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ
 *     ?GetInitialMaxxedOut@CDUISizerElement@@QEAA_NXZ
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ
 *     ?GetInitialVisibility@CDUISizerElement@@QEAA_NXZ
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  INT InitialSize; // r15d
  unsigned __int8 InitialMaxxedOut; // al
  int v4; // ecx
  int v5; // r14d
  int InitialVisibility; // ecx
  unsigned int FramePersistType; // eax
  void (__fastcall ***v8)(_QWORD, BOOL *); // rcx
  IPropertyBag *v9; // rcx
  IPropertyBag *v10; // rcx
  IPropertyBag *v11; // rcx
  IPropertyBag *v12; // rcx
  struct IStream *v14; // rdi
  struct IStreamVtbl *lpVtbl; // rax
  struct IStreamVtbl *v16; // rax
  int v17; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+34h] [rbp-24h] BYREF
  int v19; // [rsp+38h] [rbp-20h] BYREF
  struct IStream *v20; // [rsp+40h] [rbp-18h] BYREF
  INT v21; // [rsp+A0h] [rbp+48h] BYREF
  BOOL value; // [rsp+A8h] [rbp+50h] BYREF
  int v23; // [rsp+B0h] [rbp+58h] BYREF
  int v24; // [rsp+B8h] [rbp+60h] BYREF

  *((_DWORD *)this + 70) = 1;
  if ( *((_DWORD *)this + 73) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    InitialMaxxedOut = CDUISizerElement::GetInitialMaxxedOut(this);
    v4 = *((_DWORD *)this + 64);
    v5 = InitialMaxxedOut;
    if ( (v4 & 1) != 0 )
    {
      InitialVisibility = 1;
    }
    else if ( (v4 & 2) != 0 )
    {
      InitialVisibility = 0;
    }
    else
    {
      InitialVisibility = (unsigned __int8)CDUISizerElement::GetInitialVisibility(this);
    }
    value = InitialVisibility;
    *((_DWORD *)this + 69) = 0;
    v20 = 0LL;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this, FramePersistType, 0, &v20) >= 0 )
    {
      v19 = 0;
      CDUISizerElement::_GetLogicalContainerSize(this, &v19);
      v14 = v20;
      v21 = 0;
      v23 = 0;
      if ( ((int (__fastcall *)(struct IStream *, INT *, __int64, int *))v20->lpVtbl->Read)(v20, &v21, 4LL, &v23) >= 0
        && v23 == 4 )
      {
        lpVtbl = v14->lpVtbl;
        InitialSize = v21;
        v24 = 0;
        if ( ((int (__fastcall *)(struct IStream *, INT *, __int64, int *))lpVtbl->Read)(v14, &v21, 4LL, &v24) >= 0
          && v24 == 4 )
        {
          v17 = 0;
          value = v21 != 0;
          if ( ((int (__fastcall *)(struct IStream *, INT *, __int64, int *))v14->lpVtbl->Read)(v14, &v21, 4LL, &v17) >= 0
            && v17 == 4 )
          {
            v5 = v21 != 0;
            if ( this != (CDUISizerElement *)-276LL )
            {
              v16 = v14->lpVtbl;
              v18 = 0;
              if ( ((int (__fastcall *)(struct IStream *, INT *, __int64, int *))v16->Read)(v14, &v21, 4LL, &v18) >= 0
                && v18 == 4 )
              {
                *((_DWORD *)this + 69) = v21 - v19;
              }
            }
          }
        }
      }
      ((void (__fastcall *)(struct IStream *))v20->lpVtbl->Release)(v20);
    }
    v8 = (void (__fastcall ***)(_QWORD, BOOL *))*((_QWORD *)this + 367);
    if ( v8 )
    {
      (**v8)(v8, &value);
    }
    if ( (*((_DWORD *)this + 64) & 0x30000) != 0 && (unsigned __int16)*((_DWORD *)this + 64) != 0 )
    {
      value = *((_DWORD *)this + 64) & 1;
    }
    else if ( *((_DWORD *)this + 73) == 2 )
    {
      value = 1;
    }
    v9 = (IPropertyBag *)*((_QWORD *)this + 30);
    if ( v9 )
    {
      PSPropertyBag_WriteInt(v9, (LPCWSTR)this + 428, InitialSize);
    }
    v10 = (IPropertyBag *)*((_QWORD *)this + 30);
    if ( v10 )
    {
      PSPropertyBag_WriteBOOL(v10, (LPCWSTR)this + 688, value);
    }
    v11 = (IPropertyBag *)*((_QWORD *)this + 30);
    if ( v11 )
    {
      PSPropertyBag_WriteBOOL(v11, (LPCWSTR)this + 1208, v5);
    }
    v12 = (IPropertyBag *)*((_QWORD *)this + 30);
    if ( v12 )
    {
      PSPropertyBag_WriteBOOL(v12, (LPCWSTR)this + 948, 1);
    }
  }
  *((_QWORD *)this + 35) = 0LL;
  return 0LL;
}
