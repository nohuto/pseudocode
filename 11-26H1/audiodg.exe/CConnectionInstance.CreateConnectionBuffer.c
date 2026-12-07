/*
 * XREFs of ?CreateConnectionBuffer@CConnectionInstance@@QEAAJPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     ?CreateAPOConnections@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConnectionInstance::CreateConnectionBuffer(
        CConnectionInstance *this,
        struct IDeviceGraphBuffer **a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 *v12; // [rsp+40h] [rbp-18h]
  char v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  LODWORD(v11) = *((_DWORD *)this + 10);
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 16LL))(v4, (char *)&v11 + 8);
    if ( v5 < 0 )
    {
      v6 = 109LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 8LL))(v8, (char *)&v11 + 8);
      if ( v5 < 0 )
      {
        v6 = 113LL;
        goto LABEL_4;
      }
    }
  }
  v12 = &v11;
  v13 = 1;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, struct IDeviceGraphBuffer **))(**((_QWORD **)this + 6)
                                                                                            + 40LL))(
         *((_QWORD *)this + 6),
         &v11,
         1LL,
         a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( *((_QWORD *)&v11 + 1) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v11 + 1) + 16LL))(*((_QWORD *)&v11 + 1));
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      118LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
      (const char *)(unsigned int)v9);
    if ( *((_QWORD *)&v11 + 1) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v11 + 1) + 16LL))(*((_QWORD *)&v11 + 1));
    }
    return v10;
  }
}
