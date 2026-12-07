/*
 * XREFs of ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z
 * Callers:
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuToolbarBase::_FireEvent(CMenuToolbarBase *this, unsigned __int8 a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h]

  v3 = a2;
  if ( (*((_DWORD *)this + 30) & 0x20000) == 0 && (*((_BYTE *)this + 120) & 1) != 0 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
    if ( v4 )
    {
      v5 = byte_1806B8E78[3 * *(unsigned __int8 *)(v4 + 8) + v3];
      *(_BYTE *)(v4 + 8) = v5;
      if ( v5 == 10 )
      {
        KillTimer(*((HWND *)this + 2), 0x8008uLL);
        v6 = *((_QWORD *)this + 5);
        if ( (*(_BYTE *)(v6 + 336) & 0x10) != 0 )
        {
          LODWORD(v7) = 0;
          IUnknown_QueryServiceExec(
            *(_QWORD *)(v6 + 312),
            (__int64)&SID_SMenuBandChild,
            (__int64)&CLSID_MenuBand,
            20LL,
            v7,
            0LL,
            0LL);
        }
        else
        {
          (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
        }
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 8LL) = 0;
      }
      else if ( v5 == 11 )
      {
        KillTimer(*((HWND *)this + 2), 0x8008uLL);
        (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 336LL))(this);
      }
    }
  }
}
