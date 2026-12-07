/*
 * XREFs of ?GetVirtualSurroundAPO@CPipeInstance@@QEBAJPEAPEAUIVirtualSurround@@@Z
 * Callers:
 *     ?RegisterSpatialPipe@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_N@Z
 * Callees:
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPipeInstance::GetVirtualSurroundAPO(CPipeInstance *this, struct IVirtualSurround **a2)
{
  __int64 v3; // rax
  __int64 i; // rcx
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rbx
  unsigned int v10; // edi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h]
  __int64 v13; // [rsp+50h] [rbp+18h]

  v13 = 0LL;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 3);
  for ( i = *((_QWORD *)this + 9); ; i = v7 )
  {
    if ( !v3 )
    {
      return 2147943568LL;
    }
    v5 = *(_QWORD *)(v3 + 8);
    v6 = *(_QWORD *)(v3 + 16);
    v7 = *(_QWORD *)(i + 8);
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(*(_QWORD **)(i + 16));
    if ( *(_DWORD *)(v6 + 40) == 2 )
    {
      break;
    }
LABEL_10:
    v3 = v5;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(v6 + 32) + 40LL);
  v12 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v11 = 0LL;
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(v8, &GUID_e36aa35a_4af8_4c3b_90a0_7e52ba9614d8, &v11) < 0 )
  {
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_10;
  }
  v12 = 0LL;
  v13 = v8;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IVirtualSurround **))v8)(
          v8,
          &GUID_e36aa35a_4af8_4c3b_90a0_7e52ba9614d8,
          a2);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v10;
}
