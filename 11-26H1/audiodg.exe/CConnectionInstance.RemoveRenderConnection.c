/*
 * XREFs of ?RemoveRenderConnection@CConnectionInstance@@IEAAXPEAUIAudioProcessor@@_K@Z
 * Callers:
 *     ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 *     ?RemoveConnections@CConnectionInstance@@QEAAXPEAUIAudioProcessor@@_K@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CConnectionInstance::RemoveRenderConnection(
        CConnectionInstance *this,
        struct IAudioProcessor *a2,
        __int64 a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  _QWORD *v9; // rdi
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ecx
  _QWORD *v14; // rdi
  __int64 v15; // rax
  __int64 *v16; // rcx
  int v17; // r8d
  __int64 *v18; // [rsp+60h] [rbp+30h] BYREF
  _QWORD *v19; // [rsp+78h] [rbp+48h]

  v6 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v7 = *((_QWORD *)this + 4);
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 + 40);
    if ( v8 == 2 )
    {
      v9 = *(_QWORD **)(*(_QWORD *)(v7 + 32) + 40LL);
      v6 = v9;
      v19 = v9;
      if ( v9 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
      }
      (*(void (__fastcall **)(struct IAudioProcessor *, __int64, _QWORD *, _QWORD))(*(_QWORD *)a2 + 80LL))(
        a2,
        a3,
        v9,
        *((_QWORD *)this + 1));
      if ( v9 )
      {
        v6 = 0LL;
        v19 = 0LL;
        v10 = *v9;
        v11 = v9;
LABEL_7:
        (*(void (__fastcall **)(__int64 *))(v10 + 16))(v11);
      }
    }
    else if ( ((v8 - 1) & 0xFFFFFFFD) == 0 )
    {
      if ( (****(int (__fastcall *****)(_QWORD, GUID *, __int64 **))(v7 + 32))(
             **(_QWORD **)(v7 + 32),
             &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
             &v18) < 0 )
      {
        goto LABEL_15;
      }
      (*(void (__fastcall **)(struct IAudioProcessor *, __int64, __int64 *))(*(_QWORD *)a2 + 120LL))(a2, a3, v18);
      v11 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        v10 = *v11;
        goto LABEL_7;
      }
    }
  }
  v12 = *((_QWORD *)this + 3);
  if ( !v12 )
  {
    goto LABEL_15;
  }
  v13 = *(_DWORD *)(v12 + 40);
  if ( v13 == 2 )
  {
    v14 = *(_QWORD **)(*(_QWORD *)(v12 + 32) + 40LL);
    v6 = v14;
    v19 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
    }
    (*(void (__fastcall **)(struct IAudioProcessor *, __int64, _QWORD *, _QWORD))(*(_QWORD *)a2 + 96LL))(
      a2,
      a3,
      v14,
      *((_QWORD *)this + 1));
    if ( v14 )
    {
      v6 = 0LL;
      v19 = 0LL;
      v15 = *v14;
      v16 = v14;
LABEL_14:
      (*(void (__fastcall **)(__int64 *))(v15 + 16))(v16);
    }
  }
  else if ( v13 <= 6 )
  {
    v17 = 74;
    if ( _bittest(&v17, v13) )
    {
      if ( (****(int (__fastcall *****)(_QWORD, GUID *, __int64 **))(v12 + 32))(
             **(_QWORD **)(v12 + 32),
             &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
             &v18) >= 0 )
      {
        (*(void (__fastcall **)(struct IAudioProcessor *, __int64, __int64 *))(*(_QWORD *)a2 + 120LL))(a2, a3, v18);
        v16 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          v15 = *v16;
          goto LABEL_14;
        }
      }
    }
  }
LABEL_15:
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64 *))(*v18 + 16))(v18);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
}
