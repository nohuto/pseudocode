/*
 * XREFs of ?OnDisconnectedFromRightSubmix@CPipeInstance@@QEAAX_J@Z
 * Callers:
 *     ?DisconnectFromRightSubmix@CStreamInstance@@UEAAJPEAUISubmixInternal@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPipeInstance::OnDisconnectedFromRightSubmix(CPipeInstance *this, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = *((_QWORD *)this + 3);
  while ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 16);
    v3 = *(_QWORD *)(v3 + 8);
    if ( *(_DWORD *)(v5 + 40) == 3 )
    {
      v7 = 0LL;
      if ( (****(int (__fastcall *****)(_QWORD, GUID *, __int64 *))(v5 + 32))(
             **(_QWORD **)(v5 + 32),
             &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
             &v7) >= 0 )
      {
        v4 = 0LL;
        v6 = 0LL;
        if ( v7 )
        {
          (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v7)(v7, &GUID_497dee26_e484_456d_9349_60b89142d65e, &v6);
          v4 = v6;
        }
        if ( v4 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, a2);
          v4 = v6;
        }
        if ( v4 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
}
