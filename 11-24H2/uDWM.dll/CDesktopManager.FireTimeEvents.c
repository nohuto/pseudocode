/*
 * XREFs of ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 * Callers:
 *     ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnGlobalTimeUpdated@CButton@@UEAAJXZ
 *     ?OnGlobalTimeUpdated@CTopLevelWindow3D@@UEAAJXZ
 *     ?OnGlobalTimeUpdated@CTopLevelWindow@@UEAAJXZ
 *     ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::FireTimeEvents(CDesktopManager *this, bool *a2)
{
  DWORD v3; // edi
  _BYTE *v4; // r9
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 i; // rbx
  CTopLevelWindow *v8; // rcx
  __int64 (__fastcall *v9)(CTopLevelWindow3D *); // rax
  signed __int32 v10; // eax
  int v12; // eax
  unsigned int v13; // ebx
  DWORD v14; // r9d
  unsigned int v15; // eax
  signed __int32 v16; // eax
  void *v17[2]; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-74h]
  unsigned int v19; // [rsp+48h] [rbp-70h]
  char v20[80]; // [rsp+50h] [rbp-68h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 138) )
  {
LABEL_12:
    if ( *((_BYTE *)this + 24) )
    {
      v16 = CIconicBitmapRegistry::ProcessTick(*((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance
                                               + 28));
      v3 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x7FDu, 0LL);
      }
    }
    return v3;
  }
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)v17, (__int64)v20, 10);
  *v4 = 1;
  v5 = *((unsigned int *)this + 138);
  v6 = v5 + v19;
  if ( (unsigned int)v5 + v19 < v19 )
  {
    v3 = -2147024362;
    v13 = -2147024362;
    v14 = -2147024362;
    v15 = 179;
  }
  else
  {
    if ( v6 <= v18 )
    {
      memcpy_0((char *)v17[0] + 8 * v19, *((const void **)this + 66), 8 * v5);
      v19 = v6;
      goto LABEL_5;
    }
    v12 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v17, 8u, v5, *((_QWORD *)this + 66));
    v3 = v12;
    v13 = v12;
    if ( v12 >= 0 )
    {
LABEL_5:
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v19 )
        {
          DynArrayImpl<0>::~DynArrayImpl<0>(v17);
          goto LABEL_12;
        }
        v8 = (CTopLevelWindow *)*((_QWORD *)v17[0] + i);
        v9 = *(__int64 (__fastcall **)(CTopLevelWindow3D *))(*(_QWORD *)v8 + 128LL);
        if ( v9 == CTopLevelWindow::OnGlobalTimeUpdated )
        {
          v10 = CTopLevelWindow::OnGlobalTimeUpdated(v8);
        }
        else if ( v9 == CButton::OnGlobalTimeUpdated )
        {
          v10 = CButton::OnGlobalTimeUpdated(v8);
        }
        else
        {
          v10 = v9 == CTopLevelWindow3D::OnGlobalTimeUpdated
              ? CTopLevelWindow3D::OnGlobalTimeUpdated(v8)
              : ((__int64 (*)(void))v9)();
        }
        v3 = v10;
        if ( v10 < 0 )
        {
          break;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x7F7u, 0LL);
      DynArrayImpl<0>::~DynArrayImpl<0>(v17);
      return v3;
    }
    v14 = v12;
    v15 = 190;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, v15, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x7F3u, 0LL);
  DynArrayImpl<0>::~DynArrayImpl<0>(v17);
  return v13;
}
