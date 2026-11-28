/*
 * XREFs of ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x18015C6F8
 * Callers:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18015C5BC (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumUICommand::_Initialize(
        CEnumUICommand *this,
        struct IUnknown *a2,
        const struct tagWVTASKITEM *a3,
        unsigned int a4,
        struct IUnknown **a5,
        unsigned int a6)
{
  HDPA v9; // rax
  void *v10; // rcx
  int v11; // ebx
  __int64 v12; // rsi
  int inserted; // eax
  _QWORD *v14; // r15
  unsigned int v15; // esi
  unsigned __int64 v16; // r14
  struct IUnknown *v17; // rcx

  IUnknown_Set((IUnknown **)this + 3, a2);
  v9 = DPA_Create(a4);
  *((_QWORD *)this + 4) = v9;
  if ( v9 )
  {
    v11 = 0;
    v12 = 0LL;
    if ( a4 )
    {
      while ( v11 >= 0 )
      {
        inserted = DPA_InsertPtr(*((HDPA *)this + 4), 0x7FFFFFFF, (char *)a3 + 72 * v12);
        v11 = 0;
        v12 = (unsigned int)(v12 + 1);
        if ( inserted == -1 )
          v11 = -2147024882;
        if ( (unsigned int)v12 >= a4 )
        {
          if ( inserted == -1 )
            return (unsigned int)v11;
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      if ( a6 )
      {
        v14 = (_QWORD *)((char *)this + 40);
        *((_QWORD *)this + 5) = 0LL;
        if ( is_mul_ok(a6, 8uLL) )
        {
          v11 = CTLocalAllocPolicy::Alloc(v10, 64, 8LL * a6, (void **)this + 5);
          if ( v11 >= 0 )
          {
            v15 = 0;
            v16 = 0LL;
            do
            {
              v17 = a5[v16 / 8];
              if ( !v17 )
                break;
              *(_QWORD *)(v16 + *v14) = v17;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + *v14) + 8LL))(*(_QWORD *)(v16 + *v14));
              ++v15;
              v16 += 8LL;
            }
            while ( v15 < a6 );
            *((_DWORD *)this + 12) = v15;
          }
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
