/*
 * XREFs of _Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$5 @ 0x1803BB6EA
 * Callers:
 *     <none>
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x1801EC89C (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 176) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 176) &= ~2u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)(a2 + 32));
  }
}
