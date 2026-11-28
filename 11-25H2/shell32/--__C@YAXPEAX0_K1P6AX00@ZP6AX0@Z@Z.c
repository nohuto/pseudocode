/*
 * XREFs of ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x1802338C8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___::CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5_____lambda_1c0a086986152c6209877af6dc2a16c5___ @ 0x1804C50B8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1c0a086986152c6209877af6dc2a16c5___--CTaskW.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804C7E14 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z @ 0x180233094 (-__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `eh vector copy constructor iterator'(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        void (*a5)(void *, void *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a4; ++i )
  {
    ((void (__fastcall *)(char *, char *))a5)(a1, a2);
    a1 += a3;
    a2 += a3;
  }
}
